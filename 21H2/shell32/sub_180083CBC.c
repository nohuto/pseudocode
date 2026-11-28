/*
 * XREFs of sub_180083CBC @ 0x180083CBC
 * Callers:
 *     sub_1800697E8 @ 0x1800697E8 (sub_1800697E8.c)
 *     sub_180074CFC @ 0x180074CFC (sub_180074CFC.c)
 *     sub_180081E88 @ 0x180081E88 (sub_180081E88.c)
 *     sub_180083C60 @ 0x180083C60 (sub_180083C60.c)
 *     sub_1800D58E0 @ 0x1800D58E0 (sub_1800D58E0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_1800769C8 @ 0x1800769C8 (sub_1800769C8.c)
 *     sub_1800840D4 @ 0x1800840D4 (sub_1800840D4.c)
 *     sub_18008413C @ 0x18008413C (sub_18008413C.c)
 *     sub_1800A8ADC @ 0x1800A8ADC (sub_1800A8ADC.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180208748 @ 0x180208748 (sub_180208748.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_180083CBC(__int64 a1)
{
  DWORD SysColor; // r14d
  unsigned int v3; // r13d
  DWORD v4; // r15d
  DWORD v5; // ebx
  int v6; // eax
  unsigned int v7; // r12d
  DWORD v8; // ecx
  DWORD v9; // eax
  DWORD v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // edi
  HWND v14; // rcx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+34h] [rbp-Ch] BYREF

  pvParam = 0;
  if ( *(_QWORD *)(a1 + 1216) )
  {
    if ( (*(_DWORD *)(a1 + 800) & 0x10000000) != 0 )
    {
      sub_18008413C();
      SysColor = GetSysColor(1);
      v3 = -16777216;
      v4 = 0;
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400 )
        v4 = 0xFFFFFF;
      if ( (unsigned __int8)sub_1800A8ADC() || !(unsigned int)sub_180208748() )
        v5 = -1;
      else
        v5 = GetSysColor(1);
      if ( v5 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v5 = GetSysColor(1);
    }
    else
    {
      SysColor = GetSysColor(5);
      v3 = SysColor;
      v4 = GetSysColor(8);
      v5 = SysColor;
      if ( (sub_1800769C8(*(_QWORD *)(a1 + 1304)) & 0x100) != 0 )
        v5 = -1;
    }
    v6 = *(_DWORD *)(a1 + 800);
    if ( (v6 & 0x800) == 0 || (v7 = -16777216, (v6 & 0x1000) != 0) )
    {
      v7 = -16777216;
      if ( !(unsigned int)sub_1800840D4() )
      {
        v8 = *(_DWORD *)(a1 + 816);
        v9 = v8;
        if ( v8 == -1879048193 )
          v9 = v5;
        v5 = v9;
        if ( v8 == -1879048193 )
          v8 = SysColor;
        SysColor = v8;
        v10 = *(_DWORD *)(a1 + 820);
        if ( v10 == -1879048193 )
          v10 = v4;
        v4 = v10;
        v11 = *(_DWORD *)(a1 + 824);
        v12 = v11;
        if ( v11 == -1879048193 )
          v12 = v3;
        v3 = v12;
        if ( v11 != -1879048193 )
          v7 = *(_DWORD *)(a1 + 828);
      }
    }
    v16 = 0LL;
    if ( (***(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1216))(
           *(_QWORD *)(a1 + 1216),
           &unk_18061E848,
           &v16) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v13 = (*(int (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 1216) + 40LL))(*(_QWORD *)(a1 + 1216), 0LL) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 2LL, &v15) >= 0 && v15 != v5 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 2LL, v5) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 5LL, &v15) >= 0
          && v15 != SysColor )
        {
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 5LL, SysColor) >= 0;
        }
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 3LL, &v15) >= 0 && v15 != v3 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 3LL, v3) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 4LL, &v15) >= 0 && v15 != v7 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 4LL, v7) >= 0;
      }
      else
      {
        v13 = (*(int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 1216) + 40LL))(*(_QWORD *)(a1 + 1216), 1LL) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 1LL, &v18) >= 0 && v18 != v4 )
        v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 1LL, v4) >= 0;
      if ( v13 )
      {
        v14 = *(HWND *)(a1 + 640);
        if ( v14 )
          InvalidateRect(v14, 0LL, 1);
      }
    }
    sub_1800056F0(&v16);
  }
}
