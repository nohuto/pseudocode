/*
 * XREFs of ?UnLink@DesktopData@@AAEJXZ @ 0x69D0D46C
 * Callers:
 *     ?ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z @ 0x6994E9CC (-ResolveLink@DesktopData@@QAEJPBVDesktopDictionary@@PA_N@Z.c)
 *     ?UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ @ 0x69950BED (-UnlinkIfEscrowedIconsNecessitate@DesktopData@@AAEJXZ.c)
 *     ?FixupShiftedLinkProblems@DesktopData@@QAEJXZ @ 0x6997AF4C (-FixupShiftedLinkProblems@DesktopData@@QAEJXZ.c)
 *     ?CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ @ 0x69D0CFA5 (-CopyFromLinkTargetAndUnlink@DesktopData@@QAEJXZ.c)
 * Callees:
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

void *__thiscall DesktopData::UnLink(DesktopData *this)
{
  void *v2; // ecx
  void *v3; // eax
  HANDLE ProcessHeap; // eax
  unsigned int v5; // edi
  _DWORD *v6; // eax
  void *PtrAt; // eax
  void *v8; // ebx
  int v9; // eax
  void *v11; // [esp-4h] [ebp-14h]
  unsigned int v12; // [esp+0h] [ebp-10h]
  const char *v13; // [esp+4h] [ebp-Ch]
  int v14; // [esp+8h] [ebp-8h]
  int v15; // [esp+Ch] [ebp-4h] BYREF

  *((_DWORD *)this + 13) = 0;
  v2 = (void *)*((_DWORD *)this + 3);
  if ( v2 )
    wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(v2);
  *((_DWORD *)this + 3) = 0;
  v3 = (void *)*((_DWORD *)this + 9);
  *((_DWORD *)this + 9) = 0;
  if ( v3 )
  {
    v11 = v3;
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v11);
  }
  v5 = 0;
  *((_BYTE *)this + 48) = 0;
  if ( !*((_DWORD *)this + 6) )
    return 0;
  v6 = (_DWORD *)((char *)this + 20);
  while ( 1 )
  {
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v6, v5, &v15);
    v8 = PtrAt;
    if ( (int)PtrAt < 0 )
      break;
    v9 = v15;
    *(_DWORD *)(v15 + 44) = 0;
    *(_DWORD *)(v9 + 48) = 0;
    ++v5;
    v6 = (_DWORD *)((char *)this + 20);
    if ( v5 >= *((_DWORD *)this + 6) )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    PtrAt,
    v12,
    v13,
    v14);
  return v8;
}
