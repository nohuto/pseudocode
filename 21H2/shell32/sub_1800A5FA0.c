/*
 * XREFs of sub_1800A5FA0 @ 0x1800A5FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1800A5FA0(_QWORD *lpMem, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  _QWORD *v7; // rcx
  HKEY v8; // rcx
  __int64 v9; // rcx

  *lpMem = off_1805BF458;
  lpMem[1] = off_1805BF410;
  lpMem[4] = off_1805BF3E0;
  lpMem[5] = off_1805B0958;
  v4 = lpMem[26];
  lpMem[26] = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = lpMem[25];
  lpMem[25] = 0LL;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = lpMem[94];
  if ( v6 )
  {
    lpMem[94] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  *lpMem = off_1805BF378;
  lpMem[1] = off_1805B4E68;
  lpMem[4] = off_1805BF348;
  lpMem[5] = off_1805B0958;
  v7 = (_QWORD *)lpMem[6];
  if ( v7 != lpMem + 8 )
    CoTaskMemFree(v7);
  v8 = (HKEY)lpMem[7];
  if ( v8 != HKEY_CLASSES_ROOT )
    RegCloseKey(v8);
  *lpMem = off_1805BF310;
  lpMem[1] = off_1805BF2C8;
  v9 = lpMem[3];
  lpMem[3] = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( (a2 & 1) != 0 )
    sub_18011498C(lpMem);
  return lpMem;
}
