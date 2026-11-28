/*
 * XREFs of ?QueryService@LauncherViewOptions@@UAGJABU_GUID@@0PAPAX@Z @ 0x69ACC7F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x698FFA20 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ??$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x69A369A3 (--$Site@UIUnknown@@@CWRLObjectWithGITSite@@IAE-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 */

HRESULT __stdcall LauncherViewOptions::QueryService(
        LauncherViewOptions *this,
        const struct _GUID *guidService,
        const struct _GUID *riid,
        void **ppvOut)
{
  char v4; // bl
  HRESULT Service; // eax
  HRESULT v6; // esi
  const struct _GUID *v8; // [esp+0h] [ebp-Ch]
  const struct _GUID *v9; // [esp+4h] [ebp-8h]
  IUnknown *punk; // [esp+8h] [ebp-4h] BYREF

  v4 = 0;
  punk = 0;
  if ( IsEqualGUID(v8, v9) )
  {
    Service = (**((int (__thiscall ***)(_DWORD, char *, const struct _GUID *, void **))this - 2))(
                **((_DWORD **)this - 2),
                (char *)this - 8,
                riid,
                ppvOut);
  }
  else
  {
    CWRLObjectWithGITSite::Site<IUnknown>((char *)this + 4, (CSafeServiceSite **)&punk);
    v4 = 3;
    Service = IUnknown_QueryService(punk, guidService, riid, ppvOut);
  }
  v6 = Service;
  if ( (v4 & 1) != 0 )
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CSafeServiceSite **)&punk);
  return v6;
}
