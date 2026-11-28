/*
 * XREFs of sub_180478DE0 @ 0x180478DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180068294 @ 0x180068294 (sub_180068294.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180272228 @ 0x180272228 (sub_180272228.c)
 */

__int64 __fastcall sub_180478DE0(__int64 a1, int a2, __int64 a3, __int64 ppv)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  _WORD *v12; // rdx
  __int64 v13; // r8
  char *v14; // r9
  __int16 v15; // ax
  _WORD *v16; // rax

  v4 = a2 - 1;
  if ( !v4 )
    return 0LL;
  v5 = v4 - 13;
  if ( !v5 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 96) + 24LL))(*(_QWORD *)(a1 + 96), ppv);
  v6 = v5 - 3;
  if ( !v6 )
  {
    if ( (_DWORD)a3 )
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 96) + 32LL))(*(_QWORD *)(a1 + 96));
    return 0LL;
  }
  v7 = v6 - 10;
  if ( !v7 )
  {
    *(_DWORD *)ppv = (unsigned int)sub_180068294() != 0 ? 4 : 6;
    return 0LL;
  }
  v8 = v7 - 20;
  if ( !v8 )
    return 0LL;
  v9 = v8 - 12;
  if ( !v9 )
  {
    if ( a3 == 1 )
      *(_DWORD *)ppv = 2;
    return 0LL;
  }
  v10 = v9 - 4;
  if ( v10 )
  {
    if ( v10 != 21 )
      return 2147500037LL;
    *(_OWORD *)ppv = 0LL;
    *(_QWORD *)(ppv + 16) = 0LL;
    sub_180272228(a1, (int)&off_1805CD940, 11, 0LL, 0, (IID *)&stru_180623110, (void **)ppv);
    return 0LL;
  }
  v12 = (_WORD *)(ppv + 520);
  v13 = 260LL;
  v14 = (char *)&aMshelpWindowsI_0[-260] - ppv;
  do
  {
    if ( v13 == -2147483386 )
      break;
    v15 = *(_WORD *)((char *)v12 + (_QWORD)v14);
    if ( !v15 )
      break;
    *v12++ = v15;
    --v13;
  }
  while ( v13 );
  v16 = v12 - 1;
  if ( v13 )
    v16 = v12;
  *v16 = 0;
  return v13 == 0 ? 0x8007007A : 0;
}
