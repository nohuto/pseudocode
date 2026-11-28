/*
 * XREFs of ?EndDictionarySchema@UtcJsonEtwReader@@AEAAXXZ @ 0x180235290
 * Callers:
 *     ?OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z @ 0x18003B660 (-OnVisitArray@UtcJsonEtwReader@@MEAAXAEBUFieldInfo@JsonEventReaderBase@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall UtcJsonEtwReader::EndDictionarySchema(UtcJsonEtwReader *this)
{
  __int64 v1; // rax
  __int64 v2; // rax

  if ( !*((_DWORD *)this + 9) && !*((_DWORD *)this + 78) )
  {
    v1 = *((_QWORD *)this + 37);
    if ( v1 )
    {
      v2 = v1 - 1;
      *((_QWORD *)this + 37) = v2;
      if ( !v2 )
        *((_QWORD *)this + 36) = 0LL;
    }
  }
}
