/*
 * XREFs of ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x1802B321C
 * Callers:
 *     ?_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z @ 0x1802B3F64 (-_AddItemToCategory@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@K@Z.c)
 * Callees:
 *     ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z @ 0x1802B3278 (-AppendItem@-$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z.c)
 *     ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802B32D4 (-Create@-$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CCategoryEntry::AddItem(CCategoryEntry *this, const struct tagITEMKEY *a2)
{
  char *v2; // rdi
  unsigned int v4; // ebx

  v2 = (char *)this + 16;
  v4 = -2147024882;
  if ( *((_QWORD *)this + 2) || (unsigned int)CDSA_Base<tagITEMKEY>::Create(v2, 8LL) )
    return (unsigned int)CDSA_Base<tagITEMKEY>::AppendItem(v2, a2, 0LL);
  return v4;
}
