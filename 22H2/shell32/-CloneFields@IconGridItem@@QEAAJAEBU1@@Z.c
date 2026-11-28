/*
 * XREFs of ?CloneFields@IconGridItem@@QEAAJAEBU1@@Z @ 0x180058A84
 * Callers:
 *     ?GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z @ 0x180019794 (-GetIconCopies@WorkspaceData@@QEBAJQEAVIconGridItemWorker@@_K@Z.c)
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x18001AF74 (-AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags.c)
 *     ?SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z @ 0x1800589AC (-SetIcons@DesktopData@@QEAAJPEBUIconGridItem@@_KW4SetIconFlags@@@Z.c)
 *     ?CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z @ 0x180058A5C (-CopyFieldsFrom@IconGridItemWorker@@QEAAJPEBUIconGridItem@@@Z.c)
 *     ?GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z @ 0x180059CAC (-GetIcons@DesktopData@@QEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180096B30 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _invalid_parameter_noinfo @ 0x1801150CA (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x1801151AC (memset_0.c)
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801DB70C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall IconGridItem::CloneFields(
        IconGridItem *this,
        const struct IconGridItem *a2,
        __int64 a3,
        const char *a4)
{
  _BYTE *v5; // rsi
  __int64 v6; // rcx
  char *v7; // rax
  size_t v8; // rdi
  size_t v9; // rbp
  char *v10; // rax
  char *v11; // rbx
  void **v12; // rsi
  void *v13; // rbp
  DWORD LastError; // edi
  int v16; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  v5 = (_BYTE *)*((_QWORD *)a2 + 2);
  if ( !v5 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xCAC,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      a4);
    __debugbreak();
  }
  v6 = 0x7FFFFFFFLL;
  v7 = (char *)*((_QWORD *)a2 + 2);
  do
  {
    if ( !*(_WORD *)v7 )
      break;
    v7 += 2;
    --v6;
  }
  while ( v6 );
  v8 = 2 * ((v7 - v5) >> 1);
  v9 = v8 + 2;
  v10 = (char *)CoTaskMemAlloc(v8 + 2);
  v11 = v10;
  if ( v10 )
  {
    if ( v8 )
    {
      if ( v9 < v8 )
      {
        memset_0(v10, 0, v9);
        *(_DWORD *)_o__errno() = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v10, v5, v8);
      }
    }
    *(_WORD *)&v11[v8] = 0;
  }
  v12 = (void **)((char *)this + 16);
  if ( (int *)((char *)this + 16) != &v16 )
  {
    v13 = *v12;
    if ( *v12 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v13);
      SetLastError(LastError);
    }
    *v12 = v11;
    v11 = 0LL;
  }
  if ( v11 )
    CoTaskMemFree(v11);
  if ( *v12 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21,
    (unsigned int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
    (const char *)0x8007000ELL,
    v16);
  return 2147942414LL;
}
