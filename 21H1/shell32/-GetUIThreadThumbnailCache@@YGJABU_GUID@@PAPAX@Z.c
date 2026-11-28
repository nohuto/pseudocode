/*
 * XREFs of ?GetUIThreadThumbnailCache@@YGJABU_GUID@@PAPAX@Z @ 0x699581F9
 * Callers:
 *     ?CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PBU_GUID@@PBUtagRECT@@PAPAUHWND__@@@Z @ 0x69910B10 (-CreateViewWindow3@CDefView@@UAGJPAUIShellBrowser@@PAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWM.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z @ 0x6991EDE1 (-CachedSTAObject_SetObject@@YGJKPAUIUnknown@@@Z.c)
 *     ?CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z @ 0x69958286 (-CachedSTAObject_QueryInterface@@YGJKPAHABU_GUID@@PAPAX@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

HRESULT __fastcall GetUIThreadThumbnailCache(int a1, int *a2)
{
  HRESULT Interface; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-28h]
  void **v6; // [esp+4h] [ebp-24h]
  int v7; // [esp+10h] [ebp-18h]
  LPVOID ppv[5]; // [esp+14h] [ebp-14h] BYREF

  Interface = CachedSTAObject_QueryInterface((unsigned int)&_GUID_f676c15d_596a_4ce2_8234_33996f445db1, a2, v5, v6);
  if ( Interface == 1 )
  {
    ppv[0] = 0;
    ppv[4] = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
    Interface = CoCreateInstance(
                  &_GUID_7efc002a_071f_4ce7_b265_f4b4263d2fd2,
                  0,
                  1u,
                  &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                  ppv);
    if ( Interface >= 0 )
    {
      if ( v7 )
        CachedSTAObject_SetObject(g_tlsUIThumbnailCache, (IUnknown *)ppv[0]);
      Interface = (**(int (__thiscall ***)(_DWORD, LPVOID, GUID *, int *))ppv[0])(
                    **(_DWORD **)ppv[0],
                    ppv[0],
                    &_GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                    a2);
    }
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)ppv);
  }
  return Interface;
}
