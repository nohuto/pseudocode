/*
 * XREFs of sub_18034FBFC @ 0x18034FBFC
 * Callers:
 *     sub_18034F2C0 @ 0x18034F2C0 (sub_18034F2C0.c)
 *     sub_18034F3F0 @ 0x18034F3F0 (sub_18034F3F0.c)
 * Callees:
 *     sub_180143B70 @ 0x180143B70 (sub_180143B70.c)
 */

void __fastcall sub_18034FBFC(
        __int64 (__fastcall ****a1)(_QWORD, __int64),
        __int64 (__fastcall ***a2)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    sub_180143B70(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
