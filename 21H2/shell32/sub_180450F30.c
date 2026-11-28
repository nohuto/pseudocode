/*
 * XREFs of sub_180450F30 @ 0x180450F30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800C2658 @ 0x1800C2658 (sub_1800C2658.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180450F30(__int64 a1, tagPOINT *a2)
{
  HWND Focus; // rax
  int v5; // eax
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  LONG v10; // eax
  __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rax
  int v14; // eax
  tagPOINT Points; // [rsp+30h] [rbp-50h] BYREF
  __int64 v17; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-40h] BYREF
  __int64 v19; // [rsp+48h] [rbp-38h] BYREF
  int v20; // [rsp+50h] [rbp-30h]
  int v21; // [rsp+54h] [rbp-2Ch]
  __int64 *v22; // [rsp+58h] [rbp-28h] BYREF
  LONG v23; // [rsp+60h] [rbp-20h] BYREF
  LONG v24; // [rsp+64h] [rbp-1Ch]
  int v25; // [rsp+68h] [rbp-18h]
  int v26; // [rsp+6Ch] [rbp-14h]

  v17 = -1LL;
  if ( IsWindowVisible(*(HWND *)(a1 + 800)) )
  {
    Focus = GetFocus();
    if ( !(unsigned int)SHIsChildOrSelf(*(_QWORD *)(a1 + 800), Focus) )
    {
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 840) + 328LL))(
             *(_QWORD *)(a1 + 840),
             v17,
             2LL,
             &v17);
      v6 = v17;
      if ( v5 < 0 )
        v6 = -1;
      LODWORD(v17) = v6;
    }
  }
  Points = 0LL;
  if ( a2 )
  {
    Points = *a2;
    goto LABEL_27;
  }
  v18 = -1;
  if ( (*(_DWORD *)(a1 + 816) & 0x200) == 0 )
    goto LABEL_15;
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)(a1 + 840) + 880LL))(
         *(_QWORD *)(a1 + 840),
         &v18);
  v8 = v18;
  if ( v7 < 0 )
    v8 = 0xFFFFFFFFLL;
  v18 = v8;
  if ( (_DWORD)v8 == -1 )
  {
LABEL_15:
    if ( (_DWORD)v17 == -1 )
    {
      if ( (*(_BYTE *)(a1 + 960) & 0x20) == 0
        || (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 840) + 752LL))(*(_QWORD *)(a1 + 840), &v19) < 0
        || (int)v19 <= 0
        || (*(int (__fastcall **)(_QWORD, __int64, LONG *))(**(_QWORD **)(a1 + 840) + 736LL))(
             *(_QWORD *)(a1 + 840),
             1LL,
             &v23) < 0 )
      {
        goto LABEL_26;
      }
      Points.x = v23;
      v10 = v24;
      goto LABEL_25;
    }
    v19 = -1LL;
    (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 840) + 328LL))(
      *(_QWORD *)(a1 + 840),
      -1LL,
      3LL,
      &v19);
    v11 = v19;
    if ( (_DWORD)v19 == -1 )
      v11 = v17;
    v19 = v11;
    if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, LONG *))(**(_QWORD **)(a1 + 840) + 280LL))(
           *(_QWORD *)(a1 + 840),
           v11,
           1LL,
           &v23) < 0 )
      goto LABEL_26;
    Points.x = (v23 + v25) / 2;
    v9 = v24 + v26;
LABEL_14:
    v10 = v9 / 2;
LABEL_25:
    Points.y = v10;
    goto LABEL_26;
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64 *))(**(_QWORD **)(a1 + 840) + 808LL))(
         *(_QWORD *)(a1 + 840),
         1LL,
         v8,
         2LL,
         &v19) >= 0 )
  {
    Points.x = ((int)v19 + v20) / 2;
    v9 = HIDWORD(v19) + v21;
    goto LABEL_14;
  }
LABEL_26:
  MapWindowPoints(*(HWND *)(a1 + 800), 0LL, &Points, 1u);
LABEL_27:
  v22 = 0LL;
  v12 = sub_1800C2658(a1 - 72, &v22);
  if ( v12 >= 0 )
  {
    v13 = *v22;
    if ( (_DWORD)v17 == -1 )
      v14 = (*(__int64 (__fastcall **)(__int64 *, tagPOINT *))(v13 + 40))(v22, &Points);
    else
      v14 = (*(__int64 (__fastcall **)(__int64 *, tagPOINT *))(v13 + 32))(v22, &Points);
    v12 = v14;
  }
  sub_1800056F0((__int64 *)&v22);
  return (unsigned int)v12;
}
