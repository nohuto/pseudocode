/*
 * XREFs of SHELL32_759 @ 0x1800113D0
 * Callers:
 *     sub_1800112EC @ 0x1800112EC (sub_1800112EC.c)
 *     sub_1802A4770 @ 0x1802A4770 (sub_1802A4770.c)
 *     SHELL32_SHGetThreadUndoManager @ 0x1802CC2A0 (SHELL32_SHGetThreadUndoManager.c)
 *     sub_1802F36C0 @ 0x1802F36C0 (sub_1802F36C0.c)
 *     sub_1802F38A0 @ 0x1802F38A0 (sub_1802F38A0.c)
 *     sub_1804BB108 @ 0x1804BB108 (sub_1804BB108.c)
 * Callees:
 *     SHELL32_758 @ 0x180011480 (SHELL32_758.c)
 *     SHELL32_915 @ 0x180037B00 (SHELL32_915.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SHELL32_759(void **ppv)
{
  int v2; // ebx
  void *Value; // rax

  *ppv = 0LL;
  v2 = -2147467259;
  if ( dwTlsIndex != -1 )
  {
    Value = TlsGetValue(dwTlsIndex);
    if ( Value )
    {
      return (unsigned int)QISearch(Value, &stru_1805AEEF0, &stru_1806183D8, ppv);
    }
    else
    {
      v2 = SHELL32_915((IID *)&stru_1806183B8);
      if ( v2 >= 0 )
      {
        v2 = SHELL32_758(ppv);
        (*(void (__fastcall **)(_QWORD))(MEMORY[0] + 16LL))(0LL);
      }
    }
  }
  return (unsigned int)v2;
}
