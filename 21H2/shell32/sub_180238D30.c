/*
 * XREFs of sub_180238D30 @ 0x180238D30
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180232118 @ 0x180232118 (sub_180232118.c)
 *     sub_180232FC0 @ 0x180232FC0 (sub_180232FC0.c)
 *     sub_180234010 @ 0x180234010 (sub_180234010.c)
 *     sub_180238FF4 @ 0x180238FF4 (sub_180238FF4.c)
 *     sub_180239970 @ 0x180239970 (sub_180239970.c)
 *     sub_180239A10 @ 0x180239A10 (sub_180239A10.c)
 *     sub_180239A9C @ 0x180239A9C (sub_180239A9C.c)
 *     sub_180239B44 @ 0x180239B44 (sub_180239B44.c)
 *     sub_180239BDC @ 0x180239BDC (sub_180239BDC.c)
 *     sub_180239D08 @ 0x180239D08 (sub_180239D08.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180238D30(__int64 a1, __int64 a2)
{
  int v4; // ebx
  int v5; // edi
  unsigned int v6; // ebx
  DWORD v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // r12
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  int v18; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v19[4]; // [rsp+44h] [rbp-2Ch] BYREF
  _BYTE Parameter[24]; // [rsp+48h] [rbp-28h] BYREF

  v4 = sub_180234010(a2, a2, &v17);
  v5 = 0;
  if ( v4 >= 0 )
  {
    v6 = *(_DWORD *)(a1 + 44) != 0 ? 2 : 0;
    v7 = *(_DWORD *)(a2 + 28);
    if ( v7 == -1 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 80LL))(
             v17,
             *(_QWORD *)(a1 + 16),
             v6,
             &v16);
    }
    else
    {
      sub_180232118(Parameter, v7);
      v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64 *))(*(_QWORD *)v17 + 80LL))(
             v17,
             *(_QWORD *)(a1 + 16),
             v6,
             &v16);
      sub_180232FC0((__int64)Parameter);
    }
    if ( v4 < 0 )
    {
      v18 = 0;
      LOBYTE(v5) = (*(int (__fastcall **)(__int64, _QWORD, int *, _BYTE *))(*(_QWORD *)v17 + 152LL))(
                     v17,
                     *(_QWORD *)(a1 + 16),
                     &v18,
                     v19) >= 0;
      *(_DWORD *)(a1 + 68) = v5;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a1 + 44) )
    {
      v4 = sub_180238FF4(v8, v16, a1 + 36, a1 + 40);
      if ( v4 < 0 )
      {
LABEL_17:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
LABEL_19:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        return (unsigned int)v4;
      }
      v10 = v17;
      *(_DWORD *)(a1 + 60) = 0;
      *(_DWORD *)(a1 + 64) = 0;
      v4 = sub_180239D08(v9, v10, L"BackgroundSyncEnabled", a1 + 60);
      if ( v4 >= 0 && *(_DWORD *)(a1 + 60) )
        v4 = sub_180239D08(v8, v10, L"BackgroundSyncEnabledForForcedOffline", a1 + 64);
    }
    if ( v4 >= 0 )
    {
      v4 = sub_180239BDC(v8, v16, a1 + 32);
      if ( v4 >= 0 )
      {
        v4 = sub_180239B44(v11, v16, a1 + 24);
        if ( v4 >= 0 )
        {
          v4 = sub_180239A9C(v12, v16, a1 + 28, a1 + 52);
          if ( v4 >= 0 )
          {
            v4 = sub_180239A10(v13, v16, a1 + 48);
            if ( v4 >= 0 )
              v4 = sub_180239970(v14, v16, a1 + 56);
          }
        }
      }
    }
    goto LABEL_17;
  }
  return (unsigned int)v4;
}
