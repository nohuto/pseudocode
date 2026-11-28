/*
 * XREFs of ?CreateInstance@?$SimpleClassFactory@VPackagedApplicationExecuteCommand@@$0A@@WRL@Microsoft@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z @ 0x101E5430
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ @ 0x100C91AE (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IAEKXZ.c)
 *     ??$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@YGJPAPAUIUnknown@@@Z @ 0x101E5031 (--$MakeAndInitialize@VPackagedApplicationExecuteCommand@@UIUnknown@@$$V@Details@WRL@Microsoft@@Y.c)
 */

int __stdcall Microsoft::WRL::SimpleClassFactory<PackagedApplicationExecuteCommand,0>::CreateInstance(
        int a1,
        int a2,
        int a3,
        _DWORD *a4)
{
  int v4; // esi
  _DWORD **v6; // [esp+8h] [ebp-4h] BYREF

  *a4 = 0;
  if ( a2 )
  {
    v4 = -2147221232;
    RoOriginateError(-2147221232, 0);
  }
  else
  {
    v6 = 0;
    v4 = Microsoft::WRL::Details::MakeAndInitialize<PackagedApplicationExecuteCommand,IUnknown,>(&v6);
    if ( v4 >= 0 )
      v4 = ((int (__thiscall *)(_DWORD, _DWORD **, int, _DWORD *))**v6)(**v6, v6, a3, a4);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((int *)&v6);
  }
  return v4;
}
