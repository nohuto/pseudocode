/*
 * XREFs of _ExpandUserEnvironmentStrings@16 @ 0x69A1BD14
 * Callers:
 *     _ProcessCommand@8 @ 0x69A1C232 (_ProcessCommand@8.c)
 *     _SetEnvironmentVariables@8 @ 0x69A1C7CD (_SetEnvironmentVariables@8.c)
 *     _SetSystemEnvironmentVariables@4 @ 0x69A1CB40 (_SetSystemEnvironmentVariables@4.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

NTSTATUS __fastcall ExpandUserEnvironmentStrings(WCHAR *a1, const WCHAR *a2, PWCH *a3, int *a4)
{
  NTSTATUS inited; // esi
  SIZE_T v6; // [esp-4h] [ebp-2Ch]
  ULONG Length; // [esp+10h] [ebp-18h] BYREF
  _UNICODE_STRING Destination; // [esp+14h] [ebp-14h] BYREF
  _UNICODE_STRING DestinationString; // [esp+1Ch] [ebp-Ch] BYREF

  *a3 = 0;
  *a4 = 0;
  inited = RtlInitUnicodeStringEx(&DestinationString, a2);
  if ( inited >= 0 )
  {
    Destination.Buffer = 0;
    Length = 0;
    *(_DWORD *)&Destination.Length = 0;
    inited = RtlExpandEnvironmentStrings_U(a1, &DestinationString, &Destination, &Length);
    if ( inited == -1073741789 && Length < 0xFFFF )
    {
      LODWORD(v6) = Length;
      inited = -1073741801;
      Destination.Buffer = (PWCH)LocalAlloc(0x40u, v6);
      if ( Destination.Buffer )
      {
        Destination.Length = 0;
        Destination.MaximumLength = Length;
        inited = RtlExpandEnvironmentStrings_U(a1, &DestinationString, &Destination, 0);
        if ( inited < 0 )
        {
          LocalFree(Destination.Buffer);
        }
        else
        {
          *a3 = Destination.Buffer;
          *a4 = Destination.MaximumLength >> 1;
        }
      }
    }
  }
  return inited;
}
