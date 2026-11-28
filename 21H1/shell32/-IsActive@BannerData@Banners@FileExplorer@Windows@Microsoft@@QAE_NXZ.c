/*
 * XREFs of ?IsActive@BannerData@Banners@FileExplorer@Windows@Microsoft@@QAE_NXZ @ 0x69D0AAC6
 * Callers:
 *     ?LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ @ 0x69908DB0 (-LoadSchema@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@MAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z @ 0x69981629 (--$invoke@P6GHPAX@ZAAPAX@wistd@@YGH$$QAP6GHPAX@ZAAPAX@Z.c)
 */

char __thiscall Microsoft::Windows::FileExplorer::Banners::BannerData::IsActive(
        Microsoft::Windows::FileExplorer::Banners::BannerData *this)
{
  char v2; // bl
  char *v3; // eax
  int v4; // esi
  void (__stdcall *v6)(PSRWLOCK); // [esp+Ch] [ebp-10h] BYREF
  char *v7; // [esp+10h] [ebp-Ch] BYREF
  signed __int32 v8; // [esp+14h] [ebp-8h] BYREF

  v2 = 0;
  v8 = 0;
  _InterlockedCompareExchange(&v8, 1, *((_DWORD *)this + 35));
  v3 = TryAcquireSRWLockShared((PSRWLOCK)this + 36) != 0 ? (char *)((unsigned int)this + 144) : 0;
  if ( v3 )
    v4 = *((_DWORD *)this + 38);
  else
    v4 = 1;
  if ( v3 )
  {
    v7 = v3;
    v6 = ReleaseSRWLockShared;
    wistd::invoke<int (__stdcall *)(void *),void * &>(&v6, &v7);
  }
  if ( v8 != 1 || v4 || *((_DWORD *)this + 33) || *((_DWORD *)this + 32) )
    return 1;
  return v2;
}
