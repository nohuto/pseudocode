/*
 * XREFs of sub_1802023A0 @ 0x1802023A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18003C710 @ 0x18003C710 (sub_18003C710.c)
 *     sub_1800AAD98 @ 0x1800AAD98 (sub_1800AAD98.c)
 *     sub_1801DFA08 @ 0x1801DFA08 (sub_1801DFA08.c)
 *     sub_1801E8CE0 @ 0x1801E8CE0 (sub_1801E8CE0.c)
 */

char __fastcall sub_1802023A0(__int64 a1, __int64 a2)
{
  _DWORD *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  __int64 v7; // rcx
  int v8; // eax
  int v10; // [rsp+B0h] [rbp-80h] BYREF
  int v11; // [rsp+B4h] [rbp-7Ch] BYREF
  int v12; // [rsp+B8h] [rbp-78h] BYREF
  int v13; // [rsp+BCh] [rbp-74h] BYREF
  int v14; // [rsp+C0h] [rbp-70h] BYREF
  int v15; // [rsp+C4h] [rbp-6Ch] BYREF
  int v16; // [rsp+C8h] [rbp-68h] BYREF
  int v17; // [rsp+CCh] [rbp-64h] BYREF
  __int64 v18; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v19; // [rsp+D8h] [rbp-58h] BYREF
  __int64 v20; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v21; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v22; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v23; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v24; // [rsp+100h] [rbp-30h] BYREF
  __int64 v25; // [rsp+108h] [rbp-28h] BYREF
  __int64 v26; // [rsp+110h] [rbp-20h] BYREF
  __int64 v27; // [rsp+118h] [rbp-18h] BYREF

  v4 = (_DWORD *)sub_1800AAD98(a1, (void (*)(void))sub_18006AF30)[1];
  if ( *v4 > 2u )
  {
    v19 = *(_QWORD *)(a2 + 40);
    v10 = *(_DWORD *)(a2 + 60);
    v11 = *(_DWORD *)(a2 + 8);
    v20 = *(_QWORD *)(a2 + 112);
    v6 = *(_QWORD *)(a1 + 48);
    v21 = *(_QWORD *)(a2 + 104);
    v12 = *(_DWORD *)(a2 + 96);
    v22 = *(_QWORD *)(a2 + 88);
    v23 = *(_QWORD *)(a2 + 80);
    v13 = *(_DWORD *)(a2 + 72);
    v24 = *(_QWORD *)(a2 + 64);
    v14 = *(_DWORD *)(a2 + 24);
    v25 = *(_QWORD *)(a2 + 16);
    v15 = *(_DWORD *)a2;
    v26 = *(_QWORD *)(a2 + 120);
    v16 = *(_DWORD *)(a2 + 56);
    v27 = *(_QWORD *)(a2 + 48);
    v17 = *(_DWORD *)(a2 + 4);
    v18 = 0x1000000LL;
    sub_1801E8CE0(
      (__int64)v4,
      (unsigned __int8 *)dword_18063A6D7,
      (const GUID *)(v6 + 8),
      v5,
      (__int64)&v18,
      (__int64)&v17,
      (void **)&v27,
      (__int64)&v16,
      (void **)&v26,
      (__int64)&v15,
      (const WCHAR **)&v25,
      (__int64)&v14,
      (void **)&v24,
      (__int64)&v13,
      (void **)&v23,
      (const WCHAR **)&v22,
      (__int64)&v12,
      (void **)&v21,
      (const WCHAR **)&v20,
      (__int64)&v11,
      (__int64)&v10,
      (void **)&v19);
  }
  sub_18003C710(a1, (RTL_SRWLOCK **)&v18);
  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_DWORD *)(a2 + 4);
  if ( v8 != *(_DWORD *)(v7 + 84) && (v8 != *(_DWORD *)(v7 + 76) || *(int *)(v7 + 76) >= 0) )
    sub_1801DFA08(v7 + 80, a2);
  if ( v18 )
    ReleaseSRWLockExclusive((PSRWLOCK)v18);
  return 1;
}
