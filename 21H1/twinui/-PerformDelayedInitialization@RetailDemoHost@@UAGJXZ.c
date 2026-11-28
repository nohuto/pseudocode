/*
 * XREFs of ?PerformDelayedInitialization@RetailDemoHost@@UAGJXZ @ 0x10124A40
 * Callers:
 *     ?CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UAGJXZ @ 0x103493E0 (-CreateAndInitializeRetailDemoUserAgent@RetailDemoHost@@UAGJXZ.c)
 * Callees:
 *     ?SiteUnk@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x100C5654 (-SiteUnk@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ @ 0x10117854 (-InternalRelease@-$ComPtr@UIObjectWithSite@@@WRL@Microsoft@@IAEKXZ.c)
 */

void *__stdcall RetailDemoHost::PerformDelayedInitialization(RTL_SRWLOCK *this)
{
  void *v2; // eax
  void *v3; // esi
  int v4; // esi
  void **v5; // eax
  unsigned int v6; // [esp+0h] [ebp-10h]
  const char *v7; // [esp+4h] [ebp-Ch]
  void *v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF
  int retaddr; // [esp+14h] [ebp+4h]

  if ( !this[15].Ptr )
    return 0;
  v9 = 0;
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v9);
  v2 = (void *)(**(int (__thiscall ***)(_DWORD, PVOID, GUID *, int *))this[15].Ptr)(
                 **(_DWORD **)this[15].Ptr,
                 this[15].Ptr,
                 &_GUID_fc4801a3_2ba9_11cf_a229_00aa003d7352,
                 &v9);
  v3 = v2;
  if ( (int)v2 >= 0 )
  {
    v4 = v9;
    v5 = CWRLObjectWithGITSite::SiteUnk(this - 5, &v8);
    v3 = (void *)(*(int (__thiscall **)(_DWORD, int, void *))(*(_DWORD *)v4 + 12))(
                   *(_DWORD *)(*(_DWORD *)v4 + 12),
                   v4,
                   *v5);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v8);
    if ( (int)v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v9);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      82,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      v3,
      v6,
      v7,
      (int)v8);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      81,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\retaildemohost\\service\\retaildemohost.cpp",
      v2,
      v6,
      v7,
      (int)v8);
  }
  Microsoft::WRL::ComPtr<IObjectWithSite>::InternalRelease(&v9);
  return v3;
}
