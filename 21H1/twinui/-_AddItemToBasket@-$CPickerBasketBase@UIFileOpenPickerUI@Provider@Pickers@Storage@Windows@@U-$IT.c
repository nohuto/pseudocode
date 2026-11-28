/*
 * XREFs of ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPBGPAUIBindCtx@@@Z @ 0x1031987A
 * Callers:
 *     ?AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileResult@Provider@Pickers@45@@Z @ 0x10317E30 (-AddFile@CFileOpenPickerUIBase@@UAGJPAUHSTRING__@@PAUIStorageFile@Storage@Windows@@PAW4AddFileRe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ @ 0x100A0D7B (-InternalRelease@-$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x10126A35 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x10126A67 (__EH_prolog3.c)
 *     ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x10309CE6 (-Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z.c)
 *     ?_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z @ 0x10311A06 (-_RemoveItem@CByteHashTable@@AAEJPBEIPAEI@Z.c)
 *     ?_SizeOfString@@YGIPBG@Z @ 0x10311E1C (-_SizeOfString@@YGIPBG@Z.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YGJABVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x10316C75 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ?AddPtr@?$CHashTable@XG@@QAEJPBGPAX@Z @ 0x1031807D (-AddPtr@-$CHashTable@XG@@QAEJPBGPAX@Z.c)
 */

int __thiscall CPickerBasketBase<Windows::Storage::Pickers::Provider::IFileOpenPickerUI,Windows::Foundation::ITypedEventHandler<Windows::Storage::Pickers::Provider::FileOpenPickerUI *,Windows::Storage::Pickers::Provider::FileRemovedEventArgs *>,CFileRemovedEventArgs>::_AddItemToBasket(
        _DWORD *this,
        unsigned __int8 *Buf1,
        int a3)
{
  int v4; // ecx
  int v5; // esi
  CByteHashTable *v6; // edi
  unsigned int v7; // eax
  unsigned __int8 *v8; // ecx
  unsigned int v10; // [esp-14h] [ebp-34h]
  unsigned int v11; // [esp-10h] [ebp-30h]
  unsigned int v12; // [esp-Ch] [ebp-2Ch]
  unsigned int v13; // [esp-8h] [ebp-28h]
  unsigned int (__stdcall *v14)(const unsigned __int8 *, unsigned int, unsigned int); // [esp-4h] [ebp-24h]
  int v15[4]; // [esp+10h] [ebp-10h] BYREF

  v15[0] = 0;
  v15[3] = 0;
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(
         (Microsoft::WRL::WeakRef *)(this + 5),
         v15);
  if ( v5 >= 0 )
  {
    if ( this[16] )
    {
      v6 = (CByteHashTable *)(this + 13);
    }
    else
    {
      v6 = (CByteHashTable *)(this + 13);
      v5 = CByteHashTable::Create(v6, v10, v11, v12, v13, v14);
      if ( v5 < 0 )
        goto LABEL_9;
    }
    v5 = CHashTable<void,unsigned short>::AddPtr(v6, Buf1, v4);
    if ( v5 >= 0 )
    {
      v5 = (*(int (__thiscall **)(_DWORD, int, unsigned __int8 *, int))(*(_DWORD *)v15[0] + 28))(
             *(_DWORD *)(*(_DWORD *)v15[0] + 28),
             v15[0],
             Buf1,
             a3);
      if ( v5 < 0 )
      {
        v7 = _SizeOfString(Buf1);
        CByteHashTable::_RemoveItem(v6, Buf1, v7, v8, (unsigned int)v8);
      }
      else
      {
        v5 = 0;
      }
    }
  }
LABEL_9:
  Microsoft::WRL::ComPtr<IStorageItemInternalAvailableCrossProcess>::InternalRelease(v15);
  return v5;
}
