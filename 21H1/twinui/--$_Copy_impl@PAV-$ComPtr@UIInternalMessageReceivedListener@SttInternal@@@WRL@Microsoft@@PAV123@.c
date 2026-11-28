/*
 * XREFs of ??$_Copy_impl@PAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@@std@@YGPAV?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@PAV123@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x103AAF64
 * Callers:
 *     ??4?$vector@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@@std@@@std@@QAEAAV01@ABV01@@Z @ 0x103AB278 (--4-$vector@V-$ComPtr@UIInternalMessageReceivedListener@SttInternal@@@WRL@Microsoft@@V-$allocato.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@U?$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IBEXXZ @ 0x100A0D62 (-InternalAddRef@-$ComPtr@U-$IVectorView@PAUIContactActionControl@Internal@Contacts@ApplicationMo.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int *__fastcall std::_Copy_impl<Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *,Microsoft::WRL::ComPtr<SttInternal::IInternalMessageReceivedListener> *>(
        int *a1,
        int *a2,
        int *a3,
        int a4)
{
  int *v4; // ebx
  int *v6; // eax
  int v7; // esi
  int v8; // ecx
  int v10; // [esp+Ch] [ebp-8h] BYREF
  int *v11; // [esp+10h] [ebp-4h]

  v4 = a1;
  v11 = a2;
  if ( a1 != a2 )
  {
    v6 = a2;
    do
    {
      v7 = *v4;
      if ( *a3 != *v4 )
      {
        v10 = *v4;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::InternalAddRef(&v10);
        v8 = *a3;
        *a3 = v7;
        if ( v8 )
          (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v8 + 8))(*(_DWORD *)(*(_DWORD *)v8 + 8), v8);
        v6 = v11;
      }
      ++v4;
      ++a3;
    }
    while ( v4 != v6 );
  }
  return a3;
}
