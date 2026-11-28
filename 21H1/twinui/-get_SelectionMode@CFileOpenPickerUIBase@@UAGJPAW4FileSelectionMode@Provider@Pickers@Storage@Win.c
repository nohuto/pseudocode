/*
 * XREFs of ?get_SelectionMode@CFileOpenPickerUIBase@@UAGJPAW4FileSelectionMode@Provider@Pickers@Storage@Windows@@@Z @ 0x10319EF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 */

int __stdcall CFileOpenPickerUIBase::get_SelectionMode(
        CFileOpenPickerUIBase *this,
        enum Windows::Storage::Pickers::Provider::FileSelectionMode *a2)
{
  int v2; // esi
  int v4[4]; // [esp+10h] [ebp-10h] BYREF

  v4[0] = 0;
  *(_DWORD *)a2 = 0;
  v4[3] = 0;
  v2 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (CFileOpenPickerUIBase *)((char *)this + 20),
         v4);
  if ( v2 >= 0 )
    v2 = (*(int (__thiscall **)(_DWORD, int, enum Windows::Storage::Pickers::Provider::FileSelectionMode *))(*(_DWORD *)v4[0] + 72))(
           *(_DWORD *)(*(_DWORD *)v4[0] + 72),
           v4[0],
           a2);
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v4);
  return v2;
}
