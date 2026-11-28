/*
 * XREFs of ?DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z @ 0x69A3D1DF
 * Callers:
 *     ?DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z @ 0x69A3D14A (-DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z.c)
 *     ?_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z @ 0x69B5FDD4 (-_GetParameters@CExeDropTarget@@AAEHPAUIDataObject@@PAPAGPAGKPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YG?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@@details@wil@@@0@PBGI@Z @ 0x69937D80 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PAGP6GXPAX@Z$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     StringLengthWorkerW_2 @ 0x69A19409 (StringLengthWorkerW_2.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z @ 0x69A1E2A7 (-Return_GetLastError@in1diag3@details@wil@@YGJPAXIPBD@Z.c)
 */

int __userpurge DataObj_GetString@<eax>(
        __int16 a1@<dx>,
        int *a2@<ecx>,
        struct IDataObject *a3,
        unsigned __int16 a4,
        unsigned __int16 **a5)
{
  int v5; // eax
  int (__thiscall *v6)(_DWORD, int *, unsigned int *, int *); // esi
  int v7; // esi
  struct IDataObject *v8; // edi
  char *v9; // eax
  char *v10; // ebx
  int v11; // ecx
  HRESULT v12; // eax
  unsigned int v13; // eax
  size_t v15; // [esp+0h] [ebp-64h]
  size_t *v16; // [esp+8h] [ebp-5Ch]
  struct IDataObject *v17; // [esp+14h] [ebp-50h]
  void (__stdcall *v18)(LPSTGMEDIUM); // [esp+1Ch] [ebp-48h] BYREF
  int *v19; // [esp+20h] [ebp-44h] BYREF
  BOOL (__stdcall *v20)(HGLOBAL); // [esp+24h] [ebp-40h] BYREF
  IDataObject_vtbl *v21; // [esp+28h] [ebp-3Ch] BYREF
  wchar_t psz[2]; // [esp+2Ch] [ebp-38h] BYREF
  unsigned int v23[5]; // [esp+30h] [ebp-34h] BYREF
  int v24; // [esp+44h] [ebp-20h] BYREF
  HGLOBAL hMem; // [esp+48h] [ebp-1Ch]
  int v26; // [esp+4Ch] [ebp-18h]
  struct IDataObject *v27; // [esp+50h] [ebp-14h] BYREF
  int v28; // [esp+60h] [ebp-4h]

  v27 = a3;
  a3->__vftable = 0;
  v24 = 0;
  hMem = 0;
  v26 = 0;
  v28 = 0;
  v5 = *a2;
  v23[3] = -1;
  v23[1] = 0;
  LOWORD(v23[0]) = a1;
  v6 = *(int (__thiscall **)(_DWORD, int *, unsigned int *, int *))(v5 + 12);
  v23[2] = 1;
  v23[4] = 1;
  v7 = v6(v6, a2, v23, &v24);
  if ( v7 >= 0 )
  {
    v8 = (struct IDataObject *)hMem;
    if ( !hMem )
    {
      v7 = -2147221404;
      goto LABEL_16;
    }
    v17 = (struct IDataObject *)hMem;
    LOBYTE(v28) = 1;
    v9 = (char *)GlobalLock(hMem);
    LOBYTE(v28) = 0;
    v10 = v9;
    GlobalSize(hMem);
    v11 = 0;
    *(_DWORD *)psz = 0;
    if ( v10 )
    {
      v12 = StringLengthWorkerW_2(psz, v15, v16);
      v11 = *(_DWORD *)psz;
      v7 = v12;
    }
    else
    {
      v7 = -2147024809;
    }
    if ( v7 < 0 )
      v13 = 0;
    else
      v13 = 2 * v11;
    if ( v7 >= 0 )
    {
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v21,
        v10,
        v13 >> 1);
      if ( v21 )
      {
        v7 = 0;
        v27->__vftable = v21;
        goto LABEL_15;
      }
      v7 = -2147024882;
    }
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"onecoreuap\\internal\\shell\\inc\\private\\dobjutil_storage.h",
      (void *)v7,
      v15,
      (const char *)HIDWORD(v15),
      (int)v16);
    v8 = v17;
LABEL_15:
    v27 = v8;
    v20 = GlobalUnlock;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v20, &v27);
  }
LABEL_16:
  v28 = -1;
  v18 = ReleaseStgMedium;
  v19 = &v24;
  wistd::invoke<int (__stdcall *)(void *),void * &>(&v18, &v19);
  return v7;
}
