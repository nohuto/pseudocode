/*
 * XREFs of ?DismissUI@CHostedFlow@@UAGJXZ @ 0x101A3EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z @ 0x100A89F1 (-InternalResolve@AgileRef@WRL@Microsoft@@IBEJABU_GUID@@PAPAX@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     DirectUI::SimpleTimer::SetHandler__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___ @ 0x101A37BA (DirectUI--SimpleTimer--SetHandler__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___.c)
 *     ?DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z @ 0x101A3E46 (-DelayedStart@SimpleTimer@DirectUI@@QAEXM@Z.c)
 */

int __stdcall CHostedFlow::DismissUI(CHostedFlow *this)
{
  int v1; // esi
  void *v2; // eax
  void *v4; // [esp+1Ch] [ebp-4h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 10) )
  {
    v4 = (char *)this - 20;
    DirectUI::SimpleTimer::SetHandler__lambda_aa29ca1e5e53632680ba1f0eb5ea6872___((void **)this + 10, &v4);
    v4 = 0;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
    if ( *((_DWORD *)this + 6) )
    {
      v1 = Microsoft::WRL::AgileRef::InternalResolve(
             (CHostedFlow *)((char *)this + 24),
             &_GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
             &v4);
      v2 = v4;
    }
    else
    {
      v2 = 0;
      v1 = -2147024809;
      v4 = 0;
    }
    if ( v1 >= 0 )
      v1 = (*(int (__thiscall **)(_DWORD, void *))(*(_DWORD *)v2 + 140))(*(_DWORD *)(*(_DWORD *)v2 + 140), v2);
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)&v4);
    if ( v1 >= 0 )
    {
      v1 = (*(int (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 8) + 56))(
             *(_DWORD *)(**((_DWORD **)this + 8) + 56),
             *((_DWORD *)this + 8),
             1);
      if ( v1 >= 0 )
        DirectUI::SimpleTimer::DelayedStart((CHostedFlow *)((char *)this + 40), *((float *)this + 12));
    }
  }
  return v1;
}
