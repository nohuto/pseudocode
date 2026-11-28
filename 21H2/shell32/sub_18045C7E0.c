/*
 * XREFs of sub_18045C7E0 @ 0x18045C7E0
 * Callers:
 *     sub_1804CA5F8 @ 0x1804CA5F8 (sub_1804CA5F8.c)
 * Callees:
 *     sub_180114470 @ 0x180114470 (sub_180114470.c)
 *     memset @ 0x18011552C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18045C7E0(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, _QWORD *a5)
{
  _DWORD *v8; // rax
  _DWORD *v9; // rbx

  v8 = sub_180114470(0x228uLL);
  v9 = v8;
  if ( v8 )
  {
    v8[3] = 0;
    *(_QWORD *)v8 = &off_1805F01A0;
    v8[2] = 1;
    memset(v8 + 4, 0, 0x208uLL);
    v9[134] = 0;
    v9[135] = 0;
    v9[136] = 0;
  }
  else
  {
    v9 = 0LL;
  }
  *a5 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(_DWORD *, _QWORD, __int64, _QWORD))(*(_QWORD *)v9 + 24LL))(v9, a2, a3, a4);
    v9 = (_DWORD *)*a5;
  }
  return v9 == 0LL ? 0x8007000E : 0;
}
