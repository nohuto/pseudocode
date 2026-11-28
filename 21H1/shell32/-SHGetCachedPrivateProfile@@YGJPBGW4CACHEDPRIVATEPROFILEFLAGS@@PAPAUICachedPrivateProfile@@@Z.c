/*
 * XREFs of ?SHGetCachedPrivateProfile@@YGJPBGW4CACHEDPRIVATEPROFILEFLAGS@@PAPAUICachedPrivateProfile@@@Z @ 0x6991B18A
 * Callers:
 *     ?_EnsureRecycleBinDesktopIni@@YGJPBG@Z @ 0x6991B046 (-_EnsureRecycleBinDesktopIni@@YGJPBG@Z.c)
 *     ?SHWritePrivateProfileString@@YGJPBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z @ 0x69A93E51 (-SHWritePrivateProfileString@@YGJPBG0W4CACHEDPRIVATEPROFILEFLAGS@@00@Z.c)
 *     ?SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z @ 0x69B6083E (-SHGetPrivateProfileString@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@PAGI0@Z.c)
 *     _SHFlushPrivateProfile@8 @ 0x69C1A840 (_SHFlushPrivateProfile@8.c)
 *     ?SHGetPrivateProfileStringAlloc@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PAPAG@Z @ 0x69C44935 (-SHGetPrivateProfileStringAlloc@@YGJPBG00W4CACHEDPRIVATEPROFILEFLAGS@@0PAPAG@Z.c)
 *     _SHGetPrivateProfileInt@20 @ 0x69CBD61D (_SHGetPrivateProfileInt@20.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __userpurge SHGetCachedPrivateProfile@<eax>(int a1@<edx>, int a2@<ecx>, int a3@<esi>, _DWORD *a4)
{
  HRESULT v4; // edi
  void *ppv; // [esp+10h] [ebp-8h] BYREF

  *a4 = 0;
  v4 = SHCoCreateInstance(
         0,
         &_GUID_75847177_f077_4171_bd2c_a6bb2164fbd0,
         0,
         &_GUID_b57046bc_32e5_428a_9887_19f712b907bf,
         &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(int (__thiscall **)(_DWORD, void *, int, int, int))(*(_DWORD *)ppv + 12))(
           *(_DWORD *)(*(_DWORD *)ppv + 12),
           ppv,
           a2,
           a1,
           a3);
    if ( v4 >= 0 )
      v4 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, _DWORD *))ppv)(
             **(_DWORD **)ppv,
             ppv,
             &_GUID_b57046bc_32e5_428a_9887_19f712b907bf,
             a4);
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)ppv + 8))(*(_DWORD *)(*(_DWORD *)ppv + 8), ppv);
  }
  return v4;
}
