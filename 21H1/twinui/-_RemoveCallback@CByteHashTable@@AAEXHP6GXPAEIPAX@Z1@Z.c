/*
 * XREFs of ?_RemoveCallback@CByteHashTable@@AAEXHP6GXPAEIPAX@Z1@Z @ 0x10311997
 * Callers:
 *     ??1?$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U?$ITypedEventHandler@PAVFileOpenPickerUI@Provider@Pickers@Storage@Windows@@PAVFileRemovedEventArgs@2345@@Foundation@5@VCFileRemovedEventArgs@@@@MAE@XZ @ 0x10308026 (--1-$CPickerBasketBase@UIFileOpenPickerUI@Provider@Pickers@Storage@Windows@@U-$ITypedEventHandle.c)
 *     ??1CAppInstanceView@@UAE@XZ @ 0x10308193 (--1CAppInstanceView@@UAE@XZ.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

void __thiscall CByteHashTable::_RemoveCallback(CByteHashTable *this, int a2, wil::TraceLoggingProvider *a3, void *a4)
{
  unsigned int i; // ebx
  int v6; // eax
  _DWORD *v7; // edi
  void *v8; // [esp-8h] [ebp-10h]
  void *v9; // [esp-4h] [ebp-Ch]

  for ( i = 0; i < *((_DWORD *)this + 2); ++i )
  {
    v6 = *((_DWORD *)this + 3);
    v7 = *(_DWORD **)(v6 + 4 * i);
    if ( v7 )
    {
      do
      {
        if ( a3 )
          ((void (__thiscall *)(wil::TraceLoggingProvider *, char *, _DWORD, void *))a3)(
            a3,
            (char *)v7 + *((_DWORD *)this + 5),
            *((_DWORD *)this + 4),
            a4);
        v8 = v7;
        v7 = (_DWORD *)*v7;
        LocalFree(v8);
      }
      while ( v7 );
      v6 = *((_DWORD *)this + 3);
    }
    *(_DWORD *)(v6 + 4 * i) = 0;
  }
  v9 = (void *)*((_DWORD *)this + 3);
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  LocalFree(v9);
  *((_DWORD *)this + 3) = 0;
}
