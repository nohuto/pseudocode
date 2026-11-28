/*
 * XREFs of sub_1801EE73C @ 0x1801EE73C
 * Callers:
 *     sub_1801EFBE0 @ 0x1801EFBE0 (sub_1801EFBE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FA440 @ 0x1801FA440 (sub_1801FA440.c)
 *     sub_1801FA48C @ 0x1801FA48C (sub_1801FA48C.c)
 *     sub_1801FA508 @ 0x1801FA508 (sub_1801FA508.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801EE73C(
        _DWORD *a1,
        void (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        void (__fastcall ***a3)(_QWORD, void *, __int64 *, void (__fastcall ***)(_QWORD, const IID *, __int64 *)))
{
  void (__fastcall ***v3)(_QWORD, const IID *, _QWORD *); // r9
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  unsigned int v9; // esi
  int v10; // ebx
  int v11; // r15d
  int v12; // r8d
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  int v15; // [rsp+28h] [rbp-18h] BYREF
  int v16; // [rsp+2Ch] [rbp-14h] BYREF

  v3 = a2;
  v5 = 0;
  if ( a1[178] )
  {
    v6 = 0LL;
    v14 = 0LL;
    if ( a2 )
    {
      (**a2)(a2, &stru_180627D88, &v14);
      v6 = v14;
    }
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v6 + 336LL))(
        v6,
        a2,
        a3,
        v3);
      sub_1801FA508(a1, 0LL);
      v6 = v14;
    }
    if ( v6 )
      (*(void (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v6 + 16LL))(
        v6,
        a2,
        a3,
        v3);
  }
  else
  {
    v7 = 0LL;
    v14 = 0LL;
    if ( a3 )
    {
      (**a3)(a3, &unk_18064EA30, &v14, a2);
      v7 = v14;
    }
    if ( v7 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, int *, _QWORD, void (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v7 + 136LL))(
             v7,
             &v15,
             a3,
             v3);
      if ( v5 >= 0 && v15 >= 0 )
      {
        if ( v15 <= 3 )
        {
          a1[194] = v15;
        }
        else if ( v15 == 4 )
        {
          sub_1801FA48C(a1, 12571LL);
          if ( a1[194] != 4 )
          {
            (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 128LL))(v14, a1 + 195);
            (*(void (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v14 + 64LL))(v14, a1 + 196);
            a1[196] -= a1[197];
            a1[194] = 4;
          }
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v14 + 80LL))(v14, &v16);
          v8 = a1[197];
          if ( v16 >= v8 )
          {
            v9 = 1;
            v10 = v16 - v8;
            v11 = 0;
            v12 = a1[196];
            if ( v12 > 0 && v10 <= v12 )
            {
              v11 = MulDiv(v10, 900, v12);
              v9 = MulDiv(a1[196] - v10, a1[195], a1[196]) + 1;
            }
            sub_1801FA440(a1, (unsigned int)(v11 + 50));
            sub_1801FA508(a1, v9);
          }
        }
        else if ( v15 == 5 )
        {
          if ( a1[194] != 5 )
          {
            sub_1801FA48C(a1, 12573LL);
            sub_1801FA440(a1, 950LL);
            a1[194] = 5;
          }
        }
        else if ( v15 == 6 && a1[194] != 6 )
        {
          sub_1801FA48C(a1, 12574LL);
          sub_1801FA440(a1, 1000LL);
          sub_1801FA508(a1, 0LL);
          a1[194] = 6;
        }
      }
      v7 = v14;
    }
    if ( v7 )
      (*(void (__fastcall **)(__int64, void (__fastcall ***)(_QWORD, const IID *, __int64 *), _QWORD, void (__fastcall ***)(_QWORD, const IID *, _QWORD *)))(*(_QWORD *)v7 + 16LL))(
        v7,
        a2,
        a3,
        v3);
  }
  return (unsigned int)v5;
}
