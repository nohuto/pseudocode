/*
 * XREFs of ?SelectItem@CAppInstanceView@@UAGJPBU_ITEMID_CHILD@@I@Z @ 0x1030F2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x103073C6 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIItemDeselectedSink@@@WRL@Microsoft@@@Details@WRL@Microsoft.c)
 *     ?IsWinRTPickerUsingCFD@CAppInstanceView@@AAE_NXZ @ 0x1030D59F (-IsWinRTPickerUsingCFD@CAppInstanceView@@AAE_NXZ.c)
 *     ?_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z @ 0x10310122 (-_DeselectFileItem@CAppInstanceView@@AAEJPBG@Z.c)
 */

int __stdcall CAppInstanceView::SelectItem(CAppInstanceView *this, const struct _ITEMID_CHILD *a2, unsigned int a3)
{
  int v3; // esi
  int (__thiscall *v4)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *, VARIANT *); // ecx
  const unsigned __int16 *v5; // edi
  VARIANT varIn; // [esp+10h] [ebp-20h] BYREF
  int v8[3]; // [esp+20h] [ebp-10h] BYREF
  int v9; // [esp+2Ch] [ebp-4h]

  if ( a3 )
  {
    if ( a3 == 1 )
      return 0;
    else
      return -2147467259;
  }
  else if ( *((_DWORD *)this + 34) )
  {
    v8[0] = 0;
    v9 = 0;
    v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IItemDeselectedSink>>>(
           (CAppInstanceView *)((char *)this + 136),
           v8);
    if ( v3 >= 0 )
    {
      v4 = *(int (__thiscall **)(_DWORD, _DWORD, const struct _ITEMID_CHILD *, int *, VARIANT *))(**((_DWORD **)this + 31)
                                                                                                + 68);
      v3 = v4(v4, *((_DWORD *)this + 31), a2, PKEY_ItemId, &varIn);
      if ( v3 >= 0 )
      {
        v5 = (const unsigned __int16 *)VariantToStringWithDefault(&varIn, 0);
        if ( v5 )
        {
          v3 = (*(int (__thiscall **)(_DWORD, int, const unsigned __int16 *))(*(_DWORD *)v8[0] + 24))(
                 *(_DWORD *)(*(_DWORD *)v8[0] + 24),
                 v8[0],
                 v5);
          if ( v3 >= 0 && CAppInstanceView::IsWinRTPickerUsingCFD((IUnknown **)this - 5) )
            v3 = CAppInstanceView::_DeselectFileItem((CAppInstanceView *)((char *)this - 20), v5);
        }
        else
        {
          v3 = -2147024809;
        }
        VariantClear(&varIn);
      }
    }
    v9 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v8);
  }
  else
  {
    return 1;
  }
  return v3;
}
