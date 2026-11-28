/*
 * XREFs of NtfsFspClose @ 0x1C010A510
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C00096A0 (NtfsInitializeIrpContextInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     memset @ 0x1C0034840 (memset.c)
 *     NtfsFspCloseInternal @ 0x1C010B670 (NtfsFspCloseInternal.c)
 */

__int64 __fastcall NtfsFspClose(int a1)
{
  int v2; // r8d
  int v3; // r9d
  _BYTE *v5; // [rsp+30h] [rbp-288h] BYREF
  _BYTE v6[608]; // [rsp+40h] [rbp-278h] BYREF

  v5 = v6;
  memset(v6, 0, 600);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v5) )
    *((_WORD *)v5 + 1) = 600;
  LOBYTE(v3) = 1;
  LOBYTE(v2) = 1;
  return NtfsFspCloseInternal((unsigned int)v6, a1, v2, v3, 0);
}
