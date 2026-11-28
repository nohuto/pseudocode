/*
 * XREFs of sub_18004A050 @ 0x18004A050
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040E20 @ 0x180040E20 (sub_180040E20.c)
 *     SHChangeNotification_Lock @ 0x18004FB90 (SHChangeNotification_Lock.c)
 *     SHChangeNotification_Unlock @ 0x180056190 (SHChangeNotification_Unlock.c)
 *     sub_180069978 @ 0x180069978 (sub_180069978.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18004A050(__int64 a1, unsigned int a2, void *a3, __int64 a4, __int64 a5, __int64 *plEvent)
{
  __int64 *v6; // rsi
  __int64 v7; // rbx
  int *v11; // rax
  int v12; // r14d
  int v13; // r14d
  int v14; // r12d
  int v15; // edi
  int v16; // ecx
  int v19; // r14d
  __int64 v20; // rax
  _QWORD *v21; // r14
  HANDLE v22; // rdi
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-38h] BYREF

  v6 = plEvent;
  v7 = 0LL;
  if ( !plEvent )
    return sub_180069978();
  v11 = (int *)plEvent[1];
  if ( v11 )
    v12 = *v11;
  else
    v12 = 0;
  v13 = v12 - 1;
  v14 = 0;
  if ( v13 < 0 )
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, void *, __int64))(*v6 + 8))(v6, a1, a2, a3, a4);
  while ( 1 )
  {
    v15 = (v13 + v14) / 2;
    v16 = a2 - *(_DWORD *)(sub_180040E20(v6[1], v15) + 12);
    if ( v16 >= 0 )
      break;
    v13 = v15 - 1;
LABEL_7:
    if ( v14 > v13 )
      return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, void *, __int64))(*v6 + 8))(v6, a1, a2, a3, a4);
  }
  if ( v16 > 0 )
  {
    v14 = v15 + 1;
    goto LABEL_7;
  }
  if ( v15 > 0 )
  {
    do
    {
      v19 = v15 - 1;
      if ( a2 != *(_DWORD *)(sub_180040E20(v6[1], v15 - 1) + 12) )
        break;
      --v15;
    }
    while ( v19 > 0 );
  }
  if ( v15 == -1 )
    return (*(__int64 (__fastcall **)(__int64 *, __int64, _QWORD, void *, __int64))(*v6 + 8))(v6, a1, a2, a3, a4);
  v20 = sub_180040E20(v6[1], v15);
  pppidl = 0LL;
  v21 = (_QWORD *)v20;
  if ( a3 || a4 )
  {
    v22 = SHChangeNotification_Lock(a3, a4, &pppidl, (LONG *)&plEvent);
    if ( v22 )
    {
      if ( pppidl )
        (*(void (__fastcall **)(__int64 *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))(*v6 + 24))(
          v6,
          *v21,
          (unsigned int)plEvent,
          *pppidl,
          pppidl[1],
          v21[2]);
      SHChangeNotification_Unlock(v22);
    }
  }
  return v7;
}
