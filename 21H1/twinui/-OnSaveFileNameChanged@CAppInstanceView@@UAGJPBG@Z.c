/*
 * XREFs of ?OnSaveFileNameChanged@CAppInstanceView@@UAGJPBG@Z @ 0x1030E230
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z @ 0x100B57AE (-_InitializeHelper@String@Internal@Windows@@AAEJPBG@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x10307312 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIFileSavePickerEventSink@@@WRL@Microsoft@@@Details@WRL@Micr.c)
 */

HRESULT __stdcall CAppInstanceView::OnSaveFileNameChanged(HSTRING *this, unsigned __int16 *a2)
{
  HSTRING *v2; // esi
  HRESULT v3; // esi
  int v5[3]; // [esp+10h] [ebp-10h] BYREF
  int v6; // [esp+1Ch] [ebp-4h]

  v2 = this + 39;
  if ( a2 )
  {
    v3 = Windows::Internal::String::_InitializeHelper(this + 39, (const WCHAR *)a2);
  }
  else
  {
    if ( *v2 )
    {
      WindowsDeleteString(*v2);
      *v2 = 0;
    }
    v3 = 0;
  }
  if ( v3 >= 0 && this[32] )
  {
    v5[0] = 0;
    v6 = 0;
    v3 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFileSavePickerEventSink>>>(
           (Microsoft::WRL::WeakRef *)(this + 32),
           v5);
    if ( v3 >= 0 )
      v3 = (*(int (__thiscall **)(_DWORD, int))(*(_DWORD *)v5[0] + 24))(*(_DWORD *)(*(_DWORD *)v5[0] + 24), v5[0]);
    v6 = -1;
    Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v5);
  }
  return v3;
}
