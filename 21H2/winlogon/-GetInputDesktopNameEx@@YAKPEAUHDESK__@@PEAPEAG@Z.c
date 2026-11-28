/*
 * XREFs of ?GetInputDesktopNameEx@@YAKPEAUHDESK__@@PEAPEAG@Z @ 0x14008E4AC
 * Callers:
 *     ?CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z @ 0x1400213A4 (-CreateProcessW@CUser@@QEAAKPEBGPEAGKPEAU_STARTUPINFOW@@PEAU_PROCESS_INFORMATION@@H@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003565C (-WLAlloc@@YAPEAX_K@Z.c)
 */

__int64 __fastcall GetInputDesktopNameEx(HDESK hObj, unsigned __int16 **a2)
{
  DWORD LastError; // edi
  HDESK v5; // rbx
  unsigned __int16 *v6; // r14
  DWORD nLengthNeeded; // [rsp+70h] [rbp+18h] BYREF

  LastError = 0;
  v5 = hObj;
  nLengthNeeded = 0;
  if ( hObj || (v5 = OpenInputDesktop(0, 0, 1u)) != 0LL )
  {
    if ( GetUserObjectInformationW(v5, 2, 0LL, 0, &nLengthNeeded) || GetLastError() != 122 || !nLengthNeeded )
    {
      LastError = 13;
      goto LABEL_12;
    }
    v6 = (unsigned __int16 *)WLAlloc(nLengthNeeded);
    if ( !v6 )
    {
      LastError = 14;
      goto LABEL_12;
    }
    if ( GetUserObjectInformationW(v5, 2, v6, nLengthNeeded, &nLengthNeeded) )
    {
      *a2 = v6;
      goto LABEL_12;
    }
  }
  LastError = GetLastError();
LABEL_12:
  if ( v5 && !hObj )
    CloseDesktop(v5);
  return LastError;
}
