/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UPickerItemSelected@CAppInstanceView@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardCompareHelper@UPickerItemSelected@CAppInstanceView@@@@V?$CSimpleArrayStandardMergeHelper@UPickerItemSelected@CAppInstanceView@@@@@@QAEJI@Z @ 0x1030EB25
 * Callers:
 *     ?_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z @ 0x10310122 (-_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<CAppInstanceView::PickerItemSelected,4294967294,CTPolicyCoTaskMem<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardCompareHelper<CAppInstanceView::PickerItemSelected>,CSimpleArrayStandardMergeHelper<CAppInstanceView::PickerItemSelected>>::RemoveAt(
        _DWORD *this,
        unsigned int a2)
{
  int v4; // esi
  int v5; // edx
  size_t v6; // [esp-4h] [ebp-24h]

  if ( a2 >= this[1] )
    return -2147316575;
  v4 = 16 * a2 + *this;
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease((int *)(v4 + 12));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v4);
  v5 = this[1];
  if ( a2 != v5 - 1 )
  {
    LODWORD(v6) = 16 * (v5 - a2) - 16;
    memmove((void *)(*this + 16 * a2), (const void *)(*this + 16 * a2 + 16), v6);
    v5 = this[1];
  }
  this[1] = v5 - 1;
  return 0;
}
