/*
 * XREFs of sub_180032B80 @ 0x180032B80
 * Callers:
 *     sub_180032A90 @ 0x180032A90 (sub_180032A90.c)
 * Callees:
 *     sub_180074260 @ 0x180074260 (sub_180074260.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall sub_180032B80(__int64 a1, _QWORD *a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax
  int v3; // ebx
  int v5; // edx
  unsigned int v6; // r8d
  char v7; // al
  __int64 v8; // rdx
  int v9; // ecx
  int v10; // eax
  int v11; // ecx
  int v12; // ecx
  _QWORD *result; // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1807055A8;
  v3 = 0;
  if ( qword_1807055A8 || (v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_180705E30) != 0LL )
    v5 = v2(17512854LL, 0LL);
  else
    v5 = 0;
  *a2 = 0LL;
  v6 = v5 & 0xFFFFFF3F;
  v7 = v5;
  v8 = (unsigned __int8)v5 & 0x80;
  v9 = v7 & 0x40 | (4 * (v6 & 3));
  v10 = 0;
  v11 = 8 * (v8 | (4 * v9));
  if ( v6 == 2 )
    v10 = 64;
  v12 = v10 | v11;
  *(_DWORD *)a2 = v12;
  if ( (v12 & 0x40) != 0 )
  {
    v3 = 1;
    LOBYTE(v8) = 1;
    sub_180074260(&unk_180705E88, v8);
    v12 = *(_DWORD *)a2;
  }
  result = a2;
  *(_DWORD *)a2 = v3 | v12 & 0xFFFFFFFE;
  return result;
}
