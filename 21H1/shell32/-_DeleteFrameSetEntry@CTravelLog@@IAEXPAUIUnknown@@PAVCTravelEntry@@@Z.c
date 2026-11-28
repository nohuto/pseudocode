/*
 * XREFs of ?_DeleteFrameSetEntry@CTravelLog@@IAEXPAUIUnknown@@PAVCTravelEntry@@@Z @ 0x69B867CE
 * Callers:
 *     ?DeleteEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z @ 0x69B854D0 (-DeleteEntry@CTravelLog@@UAGJPAUIUnknown@@PAUITravelLogEntry@@@Z.c)
 *     ?DeleteIndexEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z @ 0x69B85570 (-DeleteIndexEntry@CTravelLog@@UAGJPAUIUnknown@@H@Z.c)
 *     ?DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z @ 0x69B85610 (-DeleteUrlEntry@CTravelLog@@UAGJPAUIUnknown@@IPAG@Z.c)
 * Callees:
 *     ?Size@CTravelEntry@@QAEKXZ @ 0x6990080A (-Size@CTravelEntry@@QAEKXZ.c)
 *     ?CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z @ 0x69B84F93 (-CanInvoke@CTravelEntry@@QAEHPAUIUnknown@@H@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QAEXXZ @ 0x69B86255 (-RemoveSelf@CTravelEntry@@QAEXXZ.c)
 */

void __thiscall CTravelLog::_DeleteFrameSetEntry(struct CTravelEntry **this, struct IUnknown *a2, struct IUnknown *a3)
{
  struct IUnknown *v3; // esi
  struct CTravelEntry *v5; // eax
  BOOL v6; // edi
  struct IUnknown *v7; // eax
  struct IUnknown *v8; // eax
  CTravelEntry *v9; // [esp+Ch] [ebp-4h]
  CTravelEntry *v10; // [esp+Ch] [ebp-4h]

  v3 = a3;
  v5 = (struct CTravelEntry *)a3;
  v6 = 1;
  if ( a3 )
  {
    do
    {
      if ( v5 == this[6] )
        break;
      v5 = (struct CTravelEntry *)*((_DWORD *)v5 + 18);
    }
    while ( v5 );
    if ( v5 )
    {
      do
      {
        if ( v3 == (struct IUnknown *)this[8] )
          this[8] = (struct CTravelEntry *)v3[18].__vftable;
        v7 = v3;
        v3 = (struct IUnknown *)v3[17].__vftable;
        v9 = (CTravelEntry *)v7;
        v6 = v6 && v7[5].__vftable == (IUnknown_vtbl *)2;
        this[5] = (struct CTravelEntry *)((char *)this[5] - CTravelEntry::Size((CTravelEntry *)v7));
        CTravelEntry::RemoveSelf(v9);
      }
      while ( v3 && !CTravelEntry::CanInvoke(v3, a2, v6) );
    }
    else
    {
      do
      {
        v8 = v3;
        v3 = (struct IUnknown *)v3[18].__vftable;
        v10 = (CTravelEntry *)v8;
        v6 = v6 && v8[5].__vftable == (IUnknown_vtbl *)2;
        this[5] = (struct CTravelEntry *)((char *)this[5] - CTravelEntry::Size((CTravelEntry *)v8));
        CTravelEntry::RemoveSelf(v10);
      }
      while ( v3 && !CTravelEntry::CanInvoke(v3, a2, v6) );
    }
  }
}
