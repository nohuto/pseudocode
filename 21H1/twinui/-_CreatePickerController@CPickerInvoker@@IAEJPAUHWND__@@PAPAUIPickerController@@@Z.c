/*
 * XREFs of ?_CreatePickerController@CPickerInvoker@@IAEJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CCEE
 * Callers:
 *     ?Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z @ 0x1033CC82 (-Show@CPickerInvoker@@QAEJPAUHWND__@@PAUPICKER_RESULTS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x100A7765 (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$com_agile_query_nothrow@PAUIPickerController@@@wil@@YGJ$$QAPAUIPickerController@@PAPAUIAgileReference@@W4AgileReferenceOptions@@@Z @ 0x1033CB28 (--$com_agile_query_nothrow@PAUIPickerController@@@wil@@YGJ$$QAPAUIPickerController@@PAPAUIAgileR.c)
 *     ?FindAndCreatePickerController@@YGJPAUHWND__@@PAPAUIPickerController@@@Z @ 0x1033CBDC (-FindAndCreatePickerController@@YGJPAUHWND__@@PAPAUIPickerController@@@Z.c)
 *     ?_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z @ 0x1033CDE0 (-_GetPickerController@CPickerInvoker@@IAEJPAPAUIPickerController@@@Z.c)
 */

int __thiscall CPickerInvoker::_CreatePickerController(
        RTL_SRWLOCK *this,
        const char *a2,
        struct IPickerController **a3)
{
  RTL_SRWLOCK *v4; // esi
  int v5; // edi
  int Instance; // eax
  IAgileReference **v7; // eax
  int Ptr; // ecx
  const struct _GUID *v10; // [esp+0h] [ebp-28h]
  const struct _GUID *v11; // [esp+4h] [ebp-24h]
  IUnknown *v12; // [esp+14h] [ebp-14h] BYREF
  LPVOID ppv[3]; // [esp+18h] [ebp-10h] BYREF
  int v14; // [esp+24h] [ebp-4h]

  v4 = this + 7;
  *a3 = 0;
  AcquireSRWLockExclusive(this + 7);
  v14 = 0;
  if ( LOBYTE(this[8].Ptr) )
  {
    v5 = -2147023673;
  }
  else
  {
    ppv[0] = 0;
    LOBYTE(v14) = 1;
    if ( IsEqualGUID(v10, v11) )
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
      Instance = CoCreateInstance(
                   &CLSID_PickerControllerLocalServer,
                   0,
                   4u,
                   &_GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
                   ppv);
    }
    else
    {
      Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
      Instance = (int)FindAndCreatePickerController(a2, ppv);
    }
    v5 = Instance;
    if ( Instance >= 0 )
    {
      v12 = (IUnknown *)ppv[0];
      v7 = (IAgileReference **)&this[6];
      Ptr = (int)this[6].Ptr;
      this[6].Ptr = 0;
      if ( Ptr )
      {
        (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)Ptr + 8))(*(_DWORD *)(*(_DWORD *)Ptr + 8), Ptr);
        v7 = (IAgileReference **)&this[6];
      }
      v5 = (int)wil::com_agile_query_nothrow<IPickerController *>(&v12, v7, Ptr);
    }
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)ppv);
  }
  v14 = -1;
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v5 >= 0 )
    return CPickerInvoker::_GetPickerController((CPickerInvoker *)this, a3);
  return v5;
}
