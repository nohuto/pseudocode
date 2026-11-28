/*
 * XREFs of NtfsCallQueryStorageTieringClassesIoctl @ 0x1C015E91C
 * Callers:
 *     NtfsQueryStorageClasses @ 0x1C00D24DC (NtfsQueryStorageClasses.c)
 *     NtfsUpdateTieringInfo @ 0x1C0183D28 (NtfsUpdateTieringInfo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0010340 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0032E20 (__security_check_cookie.c)
 *     NtfsDeviceIoControl @ 0x1C010DDF4 (NtfsDeviceIoControl.c)
 */

__int64 __fastcall NtfsCallQueryStorageTieringClassesIoctl(__int64 a1, unsigned int a2, unsigned int **a3, _QWORD *a4)
{
  ULONG v4; // r14d
  int v6; // edi
  char v7; // si
  unsigned __int64 v8; // rcx
  __int64 v9; // r8
  char v11; // [rsp+50h] [rbp-98h]
  char v12; // [rsp+51h] [rbp-97h]
  unsigned int v13; // [rsp+54h] [rbp-94h]
  int v14; // [rsp+58h] [rbp-90h]
  unsigned int *P; // [rsp+60h] [rbp-88h]
  unsigned int **v16; // [rsp+70h] [rbp-78h]
  __int64 v18[5]; // [rsp+80h] [rbp-68h] BYREF
  __int64 InputBuffer; // [rsp+A8h] [rbp-40h] BYREF
  int v20; // [rsp+B0h] [rbp-38h]

  v16 = a3;
  v4 = a2;
  v18[1] = a1;
  v18[2] = (__int64)a3;
  v18[3] = (__int64)a4;
  v6 = 0;
  v12 = 0;
  v20 = 0;
  P = 0LL;
  v14 = 0;
  v18[0] = 0LL;
  if ( !*a3 )
  {
    v4 = 4280;
    v7 = 1;
    v11 = 1;
LABEL_3:
    InputBuffer = 18LL;
    while ( 1 )
    {
      if ( v6 == -2147483643 && v7 )
      {
        v11 = 0;
        v4 = v14;
      }
      if ( !*a3 )
      {
        P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)512, v4, 0x6646744Eu);
        if ( !P )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225626LL, 1217427LL);
          return 3221225626LL;
        }
        v12 = 1;
      }
      v13 = NtfsDeviceIoControl(
              a1,
              *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
              0x2D1400u,
              0,
              &InputBuffer,
              0xCu,
              P,
              v4,
              (ULONG_PTR *)v18);
      v6 = v13;
      if ( NtfsStatusDebugFlags
        && v13
        && v13 != 294
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 1217459LL);
      }
      if ( (int)(v13 + 0x80000000) < 0 || v13 == -2147483643 )
        break;
LABEL_29:
      v7 = v11;
      if ( v6 != -2147483643 )
        v7 = 0;
      v11 = v7;
      if ( (v7 || v6 < 0) && v12 )
      {
        ExFreePoolWithTag(P, 0);
        P = 0LL;
        v12 = 0;
      }
      if ( v6 != -2147483643 || !v7 )
      {
        if ( a4 )
          *a4 = v18[0];
        *v16 = P;
        return (unsigned int)v6;
      }
      a3 = v16;
    }
    v8 = 1064LL * P[3];
    v18[4] = v8;
    if ( v8 > 0xFFFFFFFF )
    {
      v14 = -1;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_28:
        v6 = -1073741675;
        goto LABEL_29;
      }
      v9 = 1217492LL;
    }
    else
    {
      if ( (int)v8 + 24 >= (unsigned int)v8 )
      {
        v14 = v8 + 24;
        goto LABEL_29;
      }
      v14 = -1;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_28;
      v9 = 1217504LL;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 3221225621LL, v9);
    goto LABEL_28;
  }
  if ( a2 >= 0x18 )
  {
    P = *a3;
    v7 = 0;
    v11 = 0;
    goto LABEL_3;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1217384LL);
  return 3221225507LL;
}
