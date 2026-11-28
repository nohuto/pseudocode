/*
 * XREFs of sub_18059E000 @ 0x18059E000
 * Callers:
 *     sub_18059DA50 @ 0x18059DA50 (sub_18059DA50.c)
 *     sub_18059EBC0 @ 0x18059EBC0 (sub_18059EBC0.c)
 *     sub_1805A3398 @ 0x1805A3398 (sub_1805A3398.c)
 * Callees:
 *     sub_180014C90 @ 0x180014C90 (sub_180014C90.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_1801E9968 @ 0x1801E9968 (sub_1801E9968.c)
 *     sub_18059D0EC @ 0x18059D0EC (sub_18059D0EC.c)
 */

void __fastcall sub_18059E000(__int64 a1, __int64 a2, int a3, int a4, int a5)
{
  __int64 v9; // rdi
  __int64 v10; // rcx
  _DWORD *v11; // rcx
  RTL_SRWLOCK *v12; // rcx
  __int64 *v13; // rax
  _DWORD *v14; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v16; // rax
  int v17; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+54h] [rbp-2Ch] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-20h] BYREF
  __int64 v21; // [rsp+68h] [rbp-18h] BYREF
  __int64 v22; // [rsp+70h] [rbp-10h] BYREF

  sub_1801E9968(a1, &SRWLock);
  v9 = *(_QWORD *)(a1 + 48);
  v11 = (_DWORD *)sub_180014C90(v10, (void (*)(void))sub_18059CFE0)[1];
  if ( *v11 > 5u && sub_180088F14((__int64)v11, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v9 + 8));
  else
    *(_OWORD *)(v9 + 8) = 0LL;
  v12 = SRWLock;
  *(_DWORD *)v9 = 1;
  if ( v12 )
    ReleaseSRWLockExclusive(v12);
  v13 = sub_180014C90((__int64)v12, (void (*)(void))sub_18059CFE0);
  v14 = (_DWORD *)v13[1];
  if ( *v14 > 5u && sub_180088F14(v13[1], 0x400000000000LL) )
  {
    v17 = a5;
    v18 = a4;
    LODWORD(v19) = a3;
    v21 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0LL;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = (const GUID *)sub_18012174C(a1);
    sub_18059D0EC(
      (__int64)v14,
      (unsigned __int8 *)dword_180647235,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v16,
      (__int64)&v22,
      (__int64)&SRWLock,
      (const WCHAR **)&v21,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    sub_180089370(a1 + 8);
}
