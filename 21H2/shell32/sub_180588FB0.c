/*
 * XREFs of sub_180588FB0 @ 0x180588FB0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180588E10 @ 0x180588E10 (sub_180588E10.c)
 *     sub_1805893F8 @ 0x1805893F8 (sub_1805893F8.c)
 */

__int64 __fastcall sub_180588FB0(__int64 *a1, unsigned int a2, __int64 a3, int *a4)
{
  int v4; // r15d
  int v5; // r13d
  HWND v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  int v17; // eax
  bool v18; // zf
  int v19; // [rsp+30h] [rbp-20h] BYREF
  tagPOINT Point; // [rsp+38h] [rbp-18h] BYREF
  __int64 v21; // [rsp+40h] [rbp-10h] BYREF
  int v22; // [rsp+90h] [rbp+40h] BYREF
  __int64 v23; // [rsp+A0h] [rbp+50h]

  v23 = a3;
  v4 = 0;
  v5 = 0;
  v21 = 0LL;
  v19 = 0;
  if ( !a1[2] )
    return 2147500037LL;
  v11 = (HWND)a1[5];
  Point = (tagPOINT)a3;
  ScreenToClient(v11, &Point);
  if ( (*(int (__fastcall **)(__int64 *, __int64, tagPOINT *, __int64 *, int *))(*a1 + 64))(a1, 1LL, &Point, &v21, &v19) < 0
    || v21 == a1[7] && (a1[6] & 1) != 0 )
  {
    if ( *((_DWORD *)a1 + 16) == a2 || (v16 = a1[3]) == 0 )
    {
      v15 = *((_DWORD *)a1 + 17);
      v5 = 1;
      goto LABEL_14;
    }
    v22 = *a4;
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, int *))(*(_QWORD *)v16 + 32LL))(v16, a2, a3, &v22);
  }
  else
  {
    *((_DWORD *)a1 + 12) |= 1u;
    sub_1805893F8(a1);
    v12 = *a1;
    v13 = v21;
    a1[7] = v21;
    (*(void (__fastcall **)(__int64 *, __int64, const IID *, __int64 *))(v12 + 72))(a1, v13, &stru_180620DF0, a1 + 3);
    v14 = a1[3];
    if ( !v14
      || (v22 = *a4,
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64, int *))(*(_QWORD *)v14 + 24LL))(
                 v14,
                 a1[2],
                 a2,
                 a3,
                 &v22),
          v4 < 0) )
    {
      v15 = 0;
LABEL_14:
      v22 = v15;
      goto LABEL_15;
    }
  }
  v15 = v22;
LABEL_15:
  v17 = v19;
  v18 = v19 == 0;
  *((_DWORD *)a1 + 17) = v15;
  if ( !v18 )
    v15 = v17;
  *((_DWORD *)a1 + 16) = a2;
  *a4 = v15;
  if ( !v5 || Point.x != *((_DWORD *)a1 + 18) || Point.y != *((_DWORD *)a1 + 19) )
  {
    sub_180588E10((HWND)a1[4], a3);
    *((_DWORD *)a1 + 19) = HIDWORD(v23);
    *((_DWORD *)a1 + 18) = a3;
  }
  return (unsigned int)v4;
}
