/*
 * XREFs of sub_180077E70 @ 0x180077E70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18003CD74 @ 0x18003CD74 (sub_18003CD74.c)
 *     sub_18004F2D0 @ 0x18004F2D0 (sub_18004F2D0.c)
 *     sub_180078218 @ 0x180078218 (sub_180078218.c)
 *     sub_180078324 @ 0x180078324 (sub_180078324.c)
 *     sub_1800784F0 @ 0x1800784F0 (sub_1800784F0.c)
 *     sub_180078634 @ 0x180078634 (sub_180078634.c)
 *     sub_1800788E4 @ 0x1800788E4 (sub_1800788E4.c)
 *     sub_180078C18 @ 0x180078C18 (sub_180078C18.c)
 *     sub_180078D50 @ 0x180078D50 (sub_180078D50.c)
 *     sub_180078F10 @ 0x180078F10 (sub_180078F10.c)
 *     sub_18007ADC4 @ 0x18007ADC4 (sub_18007ADC4.c)
 *     sub_18007AE20 @ 0x18007AE20 (sub_18007AE20.c)
 *     sub_180087AB0 @ 0x180087AB0 (sub_180087AB0.c)
 *     sub_180088F14 @ 0x180088F14 (sub_180088F14.c)
 *     sub_180089370 @ 0x180089370 (sub_180089370.c)
 *     sub_1800C46B0 @ 0x1800C46B0 (sub_1800C46B0.c)
 *     sub_1800C46E8 @ 0x1800C46E8 (sub_1800C46E8.c)
 *     sub_1800C5D18 @ 0x1800C5D18 (sub_1800C5D18.c)
 *     sub_1800C5F4C @ 0x1800C5F4C (sub_1800C5F4C.c)
 *     sub_1800C60A4 @ 0x1800C60A4 (sub_1800C60A4.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     sub_18012174C @ 0x18012174C (sub_18012174C.c)
 *     sub_180121B74 @ 0x180121B74 (sub_180121B74.c)
 *     sub_18013456C @ 0x18013456C (sub_18013456C.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180202C24 @ 0x180202C24 (sub_180202C24.c)
 *     sub_1804C4F1C @ 0x1804C4F1C (sub_1804C4F1C.c)
 *     sub_1804C5064 @ 0x1804C5064 (sub_1804C5064.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180077E70(__int64 a1, IUnknown *a2)
{
  int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rax
  _DWORD *v10; // rdi
  const GUID *v11; // rax
  int v12; // eax
  int v13; // edi
  __int64 v14; // rcx
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rcx
  DWORD CurrentThreadId; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v22; // [rsp+40h] [rbp-C0h] BYREF
  int v23; // [rsp+4Ch] [rbp-B4h]
  _QWORD v24[2]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v25[3]; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v26; // [rsp+78h] [rbp-88h]
  _BYTE v27[16]; // [rsp+80h] [rbp-80h] BYREF
  char v28; // [rsp+90h] [rbp-70h] BYREF
  int v29; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v30; // [rsp+98h] [rbp-68h] BYREF
  __int64 (__fastcall **v31)(); // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v32[24]; // [rsp+A8h] [rbp-58h] BYREF
  int v33; // [rsp+C0h] [rbp-40h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  void *retaddr; // [rsp+218h] [rbp+118h]

  v4 = ((__int64 (__fastcall *)(IUnknown *, int *))a2->lpVtbl[2].QueryInterface)(a2, &v29);
  if ( v4 >= 0
    && (*(_DWORD *)(a1 + 856) != v29
     || !(unsigned int)sub_18004F2D0(*(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 864), a2)) )
  {
    *(_DWORD *)(a1 + 848) = 0;
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 840) + 128LL))(*(_QWORD *)(a1 + 840), 0LL, 0LL);
    v5 = a1 - 72;
    sub_18007AE20(a1 - 72);
    sub_1800C5D18(a1 - 72);
    sub_18007ADC4(a1 - 72);
    IUnknown_Set((IUnknown **)(a1 + 864), a2);
    *(_DWORD *)(a1 + 856) = v29;
    v6 = sub_180078D50(a1 - 72);
    if ( v6 < 0 )
      sub_180121B74(retaddr, 6431LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v6);
    *(_DWORD *)(*(_QWORD *)(a1 + 824) + 60LL) = 0;
    LOBYTE(v7) = 1;
    sub_1800C46E8(v27, (a1 + 64) & ((unsigned __int128)-(__int128)v5 >> 64), v7);
    if ( (*(_BYTE *)(a1 + 960) & 0x20) != 0 )
    {
      sub_1800C60A4(&v31, "InitialIconPositioning");
      v31 = off_1805BD528;
      sub_1800784F0(&v31);
      v9 = sub_180078634(v8, sub_180205510);
      v10 = *(_DWORD **)(v9 + 8);
      if ( *v10 > 5u && (unsigned __int8)sub_180088F14(*(_QWORD *)(v9 + 8), 0x400000000000LL) )
      {
        CurrentThreadId = GetCurrentThreadId();
        v21 = 0x1000000LL;
        v11 = (const GUID *)sub_18012174C(&v31);
        sub_18003CD74(
          (__int64)v10,
          byte_180642ED8,
          (const GUID *)(v34 + 8),
          v11,
          (__int64)&v21,
          (__int64)&CurrentThreadId);
      }
      if ( !v33 )
        sub_180089370(v32);
      v28 = 0;
      v24[0] = a1 - 72;
      v24[1] = &v28;
      v25[0] = retaddr;
      v25[1] = "shell\\shell32\\listviewhost.cpp";
      v25[2] = "SetCollection";
      v26 = 6449;
      sub_180087AB0(&v22);
      v12 = sub_18013456C(v24);
      v13 = v12;
      if ( v12 < 0 )
        sub_180202C24((unsigned int)v12, &v22, 3261926LL, v25);
      if ( v22 )
        *(_DWORD *)(v22 + 16) = v23;
      if ( !v28 || v13 < 0 )
      {
        v14 = a1 + 120;
        v15 = a1 - 72;
        if ( *(_QWORD *)(a1 + 128) )
          sub_1804C4F1C(v14, v15);
        else
          sub_1804C5064(v14, v15);
      }
      v16 = ((__int64 (__fastcall *)(IUnknown *, __int64))a2->lpVtbl[2].QueryInterface)(a2, a1 + 856);
      v4 = v16;
      if ( v16 < 0 )
        sub_180121B74(retaddr, 6482LL, "shell\\shell32\\listviewhost.cpp", (unsigned int)v16);
      LOBYTE(v17) = v28;
      sub_180078218(&v31, v17);
      v31 = off_1805BD528;
      sub_1800C5F4C(&v31);
      sub_180078324(&v31);
    }
    if ( v4 < 0
      || (v4 = sub_180078C18(a2, (a1 + 16) & ((unsigned __int128)-(__int128)v5 >> 64), *(_QWORD *)(a1 + 792), a1 + 872),
          v4 < 0)
      || (v4 = sub_1800788E4(a1 - 72), v4 < 0) )
    {
      sub_18007ADC4(a1 - 72);
    }
    else
    {
      v30 = 0LL;
      v18 = *(_QWORD *)(a1 + 880);
      if ( v18
        && (*(int (__fastcall **)(__int64, const IID *, __int64 *))(*(_QWORD *)v18 + 112LL))(v18, &stru_1806226F8, &v30) < 0 )
      {
        sub_180078F10(a1 + 56);
      }
      sub_1800056F0(&v30);
    }
    sub_1800C46B0(v27);
  }
  return (unsigned int)v4;
}
