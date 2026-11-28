/*
 * XREFs of sub_1800A6110 @ 0x1800A6110
 * Callers:
 *     sub_1801298CC @ 0x1801298CC (sub_1801298CC.c)
 *     sub_180157070 @ 0x180157070 (sub_180157070.c)
 *     sub_1802B25DC @ 0x1802B25DC (sub_1802B25DC.c)
 *     sub_1802B29F0 @ 0x1802B29F0 (sub_1802B29F0.c)
 *     sub_1802B385C @ 0x1802B385C (sub_1802B385C.c)
 * Callees:
 *     sub_180014DA4 @ 0x180014DA4 (sub_180014DA4.c)
 *     sub_180049CBC @ 0x180049CBC (sub_180049CBC.c)
 *     sub_180049DAC @ 0x180049DAC (sub_180049DAC.c)
 *     sub_180051094 @ 0x180051094 (sub_180051094.c)
 *     sub_180051248 @ 0x180051248 (sub_180051248.c)
 *     sub_180056264 @ 0x180056264 (sub_180056264.c)
 *     sub_18006B9A0 @ 0x18006B9A0 (sub_18006B9A0.c)
 *     sub_18009A814 @ 0x18009A814 (sub_18009A814.c)
 *     SHELL32_764 @ 0x1800A63F0 (SHELL32_764.c)
 *     sub_1800B4744 @ 0x1800B4744 (sub_1800B4744.c)
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18011498C @ 0x18011498C (sub_18011498C.c)
 *     sub_1801295B8 @ 0x1801295B8 (sub_1801295B8.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801DE18C @ 0x1801DE18C (sub_1801DE18C.c)
 *     sub_1801E93AC @ 0x1801E93AC (sub_1801E93AC.c)
 *     sub_1801EA180 @ 0x1801EA180 (sub_1801EA180.c)
 *     sub_1802062F0 @ 0x1802062F0 (sub_1802062F0.c)
 *     sub_1802B3B04 @ 0x1802B3B04 (sub_1802B3B04.c)
 *     sub_1802B3B60 @ 0x1802B3B60 (sub_1802B3B60.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1800A6110(__int64 a1, __int64 a2, unsigned int a3, int a4, _QWORD *a5)
{
  __int64 v5; // rsi
  int v6; // edi
  DWORD CurrentProcessId; // eax
  HANDLE v8; // rax
  void *v9; // rbx
  int v10; // edx
  __int64 v11; // rcx
  unsigned int v12; // ebx
  char v13; // al
  int v14; // edx
  volatile signed __int32 *v15; // rdx
  PSRWLOCK v16; // rcx
  int v18; // eax
  char v19; // bl
  int Ptr_high; // eax
  __int64 v21; // rdx
  void *v22; // rsi
  void *v23; // rbx
  HANDLE ProcessHeap; // rax
  void *v25; // rbx
  HANDLE v26; // rax
  __int64 *v27; // rax
  int v28; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v31; // [rsp+48h] [rbp-B8h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  RTL_SRWLOCK v35; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v36[24]; // [rsp+78h] [rbp-88h] BYREF
  int v37; // [rsp+90h] [rbp-70h]
  RTL_SRWLOCK *v38; // [rsp+A0h] [rbp-60h]
  int v39; // [rsp+A8h] [rbp-58h]
  _BYTE v40[48]; // [rsp+B0h] [rbp-50h] BYREF
  LPVOID v41; // [rsp+E0h] [rbp-20h]
  char v42; // [rsp+E8h] [rbp-18h]
  LPVOID lpMem; // [rsp+188h] [rbp+88h]
  __int64 v44; // [rsp+190h] [rbp+90h]
  LPVOID v45; // [rsp+1A0h] [rbp+A0h] BYREF
  WCHAR ImageFileName[264]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *retaddr; // [rsp+3F8h] [rbp+2F8h]
  int v48; // [rsp+418h] [rbp+318h] BYREF

  v48 = a4;
  v30 = a2;
  v32 = a3;
  v5 = (__int64)a5;
  v6 = -2147024809;
  if ( !a2 || !a5 )
    return (unsigned int)v6;
  *a5 = 0LL;
  ImageFileName[0] = 0;
  CurrentProcessId = GetCurrentProcessId();
  v8 = OpenProcess(0x410u, 0, CurrentProcessId);
  v9 = v8;
  v34[0] = v8;
  if ( v8 )
  {
    if ( K32GetProcessImageFileNameW(v8, ImageFileName, 0x104u) || (v18 = sub_1800B4744(v11), v18 >= 0) )
    {
      if ( v9 != (void *)-1LL )
        CloseHandle(v9);
    }
    else
    {
      sub_1800D1940(retaddr, 314LL, "onecoreuap\\internal\\shell\\inc\\private\\OpenWithTelemetry.h", (unsigned int)v18);
      sub_1801E93AC(v34);
    }
  }
  else
  {
    sub_1801DE18C();
    sub_1801E93AC(v34);
  }
  sub_1801295B8((unsigned int)&v35, v10, (unsigned int)&v30, (unsigned int)&v32, (__int64)&v48);
  if ( v48 == 1 )
  {
    v12 = v32;
    if ( v32 - 2 <= 1 )
    {
      v6 = sub_180056264(v30, v32, v5);
      if ( v6 != -2147024894 )
        goto LABEL_18;
      v6 = sub_1802B3B04(v30, v12, v5);
      if ( v6 < 0 )
        v6 = sub_1802B3B60(v30, v12, v5);
    }
    else
    {
      v33 = 0LL;
      v6 = SHELL32_764(&qword_18061FA08, &unk_18061F9D8, &v31);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 32LL))(v31, v30);
        if ( v6 >= 0 )
          v6 = (**(__int64 (__fastcall ***)(__int64, __int128 *, __int64 *))v31)(v31, &xmmword_18061F9A8, &v33);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
      }
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64))(*(_QWORD *)v33 + 24LL))(
               v33,
               458756LL,
               0LL,
               v5);
      if ( v33 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 16LL))(v33);
    }
  }
  else if ( v48 )
  {
    if ( v48 != 2 )
      goto LABEL_19;
    v6 = sub_180056264(v30, v32, v5);
  }
  else
  {
    v6 = sub_1802B3B60(v30, v32, v5);
  }
  if ( v6 == -2147024894 )
  {
LABEL_35:
    v13 = 0;
    goto LABEL_20;
  }
LABEL_18:
  if ( v6 == -2147023741 )
    goto LABEL_35;
LABEL_19:
  v13 = 1;
LABEL_20:
  v14 = v6;
  if ( !v13 )
    v14 = 0;
  sub_180049CBC(&v35, v14);
  v35.Ptr = off_1805BF4C0;
  v15 = (volatile signed __int32 *)v45;
  if ( !v45 )
    goto LABEL_23;
  sub_180014DA4((__int64)&v35, &SRWLock);
  v15 = (volatile signed __int32 *)v45;
  if ( v45 && *(_DWORD *)v45 == 1 )
  {
    v19 = 1;
  }
  else
  {
    v19 = 0;
    sub_18006B9A0((volatile signed __int32 **)&v45);
    v15 = (volatile signed __int32 *)v45;
  }
  v16 = SRWLock;
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
    v15 = (volatile signed __int32 *)v45;
  }
  if ( v19 )
  {
LABEL_23:
    v16 = v38;
    if ( LODWORD(v38->Ptr) == 1 )
    {
      Ptr_high = HIDWORD(v38[10].Ptr);
      v28 = Ptr_high;
      v21 = 2147942974LL;
      if ( Ptr_high < 0 )
        v21 = (unsigned int)Ptr_high;
      sub_1801EA180(v38, v21, &v28);
      sub_180049DAC(&v35, v28);
      v15 = (volatile signed __int32 *)v45;
    }
  }
  if ( v15 )
  {
    if ( _InterlockedExchangeAdd(v15, 0xFFFFFFFF) == 1 )
    {
      v22 = v45;
      if ( v45 )
      {
        sub_180051248((_DWORD *)v45 + 2);
        sub_18011498C(v22);
      }
    }
    v45 = 0LL;
  }
  if ( lpMem )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)lpMem, 0xFFFFFFFF) == 1 )
    {
      v23 = lpMem;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v23);
    }
    lpMem = 0LL;
    v44 = 0LL;
  }
  if ( v42 )
  {
    v25 = v41;
    v26 = GetProcessHeap();
    HeapFree(v26, 0, v25);
    v42 = 0;
  }
  v41 = 0LL;
  if ( v39 == 1 )
  {
    v39 = 2;
    v27 = sub_180051094((__int64)v16, sub_18006BBA0);
    sub_1802062F0(v27[1], v40);
  }
  v39 = 3;
  if ( v37 )
    sub_18009A814((__int64)v36);
  if ( v6 == -2147024894 )
    return (unsigned int)-2147023741;
  return (unsigned int)v6;
}
