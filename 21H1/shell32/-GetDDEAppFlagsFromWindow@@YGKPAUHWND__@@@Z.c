/*
 * XREFs of ?GetDDEAppFlagsFromWindow@@YGKPAUHWND__@@@Z @ 0x69C6F347
 * Callers:
 *     ?DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z @ 0x69C6E5B2 (-DDE_HandleConnectConfirm@@YGPAUHDDEDATA__@@PAUHCONV__@@@Z.c)
 *     ?_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z @ 0x69C7082F (-_HandleDDEExecute@@YGJPAUHWND__@@0IIJH@Z.c)
 *     ?_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z @ 0x69C7096D (-_HandleDDEInitiateAndAck@@YGJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?Window_IsLFNAware@@YGHPAUHWND__@@@Z @ 0x69AA16AD (-Window_IsLFNAware@@YGHPAUHWND__@@@Z.c)
 */

int __usercall GetDDEAppFlagsFromWindow@<eax>(HWND a1@<ecx>, int a2@<esi>)
{
  int v3; // ebx
  unsigned int i; // esi
  size_t v6; // [esp-8h] [ebp-424h]
  WCHAR String[260]; // [esp+8h] [ebp-414h] BYREF
  WCHAR ClassName[260]; // [esp+210h] [ebp-20Ch] BYREF

  v3 = 0;
  if ( a1 && !Window_IsLFNAware(a1) )
  {
    HIDWORD(v6) = a2;
    LODWORD(v6) = 520;
    memset(ClassName, 0, v6);
    GetClassNameW(a1, ClassName, 260);
    for ( i = 0; i < 36; i += 3 )
    {
      if ( !lstrcmpW(ClassName, (&off_6982A668)[i]) )
      {
        if ( !dword_6982A66C[i] || (GetWindowTextW(a1, String, 260), !lstrcmpW(String, (LPCWSTR)dword_6982A66C[i])) )
          v3 = dword_6982A670[i];
      }
    }
  }
  return v3;
}
