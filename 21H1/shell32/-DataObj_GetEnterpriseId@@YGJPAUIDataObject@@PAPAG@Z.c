/*
 * XREFs of ?DataObj_GetEnterpriseId@@YGJPAUIDataObject@@PAPAG@Z @ 0x69A3D14A
 * Callers:
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDataObject@@PBG@Z @ 0x69A3E1F8 (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YGJPAUHWND__@@PAUIDropTarget@@PAUIDat.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?close_reset@?$resource_policy@PAGP6GXPAX@Z$1?CoTaskMemFree@@YGX0@ZU?$integral_constant@I$0A@@wistd@@PAGPAG$0A@$$T@details@wil@@SGXPAG@Z @ 0x6994E739 (-close_reset@-$resource_policy@PAGP6GXPAX@Z$1-CoTaskMemFree@@YGX0@ZU-$integral_constant@I$0A@@wi.c)
 *     ?_InitClipboardFormats@@YGXXZ @ 0x699608BB (-_InitClipboardFormats@@YGXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z @ 0x69A3D1DF (-DataObj_GetString@@YGJPAUIDataObject@@GPAPAG@Z.c)
 */

int __fastcall DataObj_GetEnterpriseId(int a1, _DWORD *a2)
{
  _WORD *v3; // eax
  _WORD *v4; // ecx
  unsigned __int16 v6; // [esp+0h] [ebp-38h]
  unsigned __int16 **v7; // [esp+4h] [ebp-34h]
  void (__stdcall *v8)(LPVOID); // [esp+10h] [ebp-28h] BYREF
  void **v9; // [esp+14h] [ebp-24h]
  struct IDataObject v10; // [esp+18h] [ebp-20h] BYREF
  char v11; // [esp+1Ch] [ebp-1Ch]
  _WORD *v12; // [esp+20h] [ebp-18h] BYREF
  _WORD *v13; // [esp+24h] [ebp-14h] BYREF
  int v14; // [esp+34h] [ebp-4h]

  *a2 = 0;
  _InitClipboardFormats();
  v13 = 0;
  v14 = 1;
  v9 = (void **)&v13;
  v10.__vftable = 0;
  v11 = 1;
  DataObj_GetString(&v10, v6, v7);
  if ( v11 )
  {
    if ( *v9 )
      wil::details::resource_policy<unsigned short *,void (__stdcall *)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned int,0>,unsigned short *,unsigned short *,0,std::nullptr_t>::close_reset(*v9);
    *v9 = v10.__vftable;
  }
  v3 = v13;
  if ( v13 && *v13 )
  {
    v4 = v13;
    v3 = 0;
    v13 = 0;
    *a2 = v4;
  }
  v14 = -1;
  if ( v3 )
  {
    v12 = v3;
    v8 = CoTaskMemFree;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v8, &v12);
  }
  return 0;
}
