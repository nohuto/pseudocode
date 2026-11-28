/*
 * XREFs of ?Create@CByteHashTable@@QAEJIIIIP6GIPBEII@Z@Z @ 0x10309CE6
 * Callers:
 *     ?_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ @ 0x10310827 (-_EnsureCallbackHashTable@CAppInstanceView@@AAEJXZ.c)
 *     ?_AddItemToBasket@?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@IAEJPBGPAUIBindCtx@@@Z @ 0x1031987A (-_AddItemToBasket@-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$IT.c)
 * Callees:
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x100A7ACD (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x100AD22E (-Alloc@CTLocalAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 */

int __thiscall CByteHashTable::Create(
        CByteHashTable *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int (__stdcall *a6)(const unsigned __int8 *, unsigned int, unsigned int))
{
  _DWORD *v7; // edi
  int result; // eax
  unsigned int *v9; // [esp+0h] [ebp-Ch]
  unsigned int v10; // [esp+0h] [ebp-Ch]
  void **v11; // [esp+4h] [ebp-8h]
  void *v12; // [esp+8h] [ebp-4h] BYREF

  *(_DWORD *)this = 0;
  v7 = (_DWORD *)((char *)this + 12);
  *((_DWORD *)this + 4) = 4;
  *((_DWORD *)this + 5) = 8;
  *((_DWORD *)this + 6) = 12;
  *((_DWORD *)this + 3) = 0;
  result = ULongLongToULong((int *)&v12, 0x7CuLL, v9);
  if ( result >= 0 )
  {
    result = CTLocalAllocPolicy::Alloc(64, v12, v7, v10, v11);
    if ( result >= 0 )
      *((_DWORD *)this + 2) = 31;
  }
  return result;
}
