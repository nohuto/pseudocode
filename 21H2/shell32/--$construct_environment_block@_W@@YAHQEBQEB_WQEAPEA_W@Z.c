/*
 * XREFs of ??$construct_environment_block@_W@@YAHQEBQEB_WQEAPEA_W@Z @ 0x1804918F4
 * Callers:
 *     sub_180491BE8 @ 0x180491BE8 (sub_180491BE8.c)
 *     sub_180492434 @ 0x180492434 (sub_180492434.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     sub_18006A184 @ 0x18006A184 (sub_18006A184.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_1801FCEB8 @ 0x1801FCEB8 (sub_1801FCEB8.c)
 *     sub_1802AF584 @ 0x1802AF584 (sub_1802AF584.c)
 *     sub_1804891C0 @ 0x1804891C0 (sub_1804891C0.c)
 *     sub_18048B248 @ 0x18048B248 (sub_18048B248.c)
 *     sub_18048C50C @ 0x18048C50C (sub_18048C50C.c)
 *     sub_1804915D8 @ 0x1804915D8 (sub_1804915D8.c)
 *     sub_180491B48 @ 0x180491B48 (sub_180491B48.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall construct_environment_block<wchar_t>(__int64 a1, unsigned int a2, int a3)
{
  _DWORD *Children; // r8
  int v7; // edi
  _QWORD *v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r13
  int v14; // r15d
  unsigned int v15; // r12d
  char v17[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-40h]
  __int64 v20; // [rsp+48h] [rbp-38h]
  __int64 v21; // [rsp+50h] [rbp-30h] BYREF
  _QWORD *v22; // [rsp+58h] [rbp-28h]
  _DWORD *v23; // [rsp+60h] [rbp-20h]
  DirectUI::Value *v24; // [rsp+68h] [rbp-18h] BYREF

  sub_1802AF584(&v21, (__int64 *)(a1 + 24 * (*(int *)(a1 + 504) + 22LL)));
  v24 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(*(_QWORD *)(a1 + 352), &v24);
  v23 = Children;
  if ( Children )
  {
    v7 = 0;
    v19 = a2 + a3;
    if ( a2 < a2 + a3 )
    {
      v8 = Children + 2;
      v22 = Children + 2;
      v9 = 8LL * a2;
      v20 = v9;
      v10 = v21;
      do
      {
        if ( (*Children & 0x10000000) != 0 )
          v11 = (_QWORD *)*v8;
        else
          v11 = v8;
        v12 = sub_1804891C0(*(_QWORD *)((char *)v11 + v9));
        v13 = v12;
        v14 = 0;
        v15 = a2 + *(_DWORD *)(a1 + 412) - 1;
        if ( *(_DWORD *)(v12 + 296) == *(_DWORD *)(a1 + 420) )
        {
          v18 = 0LL;
          v14 = sub_1804915D8(a1, v12, v15, &v18);
          if ( v14 >= 0 )
            v13 = v18;
        }
        else
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 48LL))(v10);
        }
        if ( v15 == *(_DWORD *)(a1 + 420) )
        {
          v18 = 0LL;
          v14 = sub_180491B48(a1, v13, &v18);
          if ( v14 < 0 )
            goto LABEL_17;
          v13 = v18;
        }
        else
        {
          v7 = sub_18048B248(v15, 56LL * *(int *)(a1 + 504) + a1 + 576, v17);
          if ( v7 >= 0 )
          {
            sub_18048C50C(v13, v15, *(_DWORD *)(a1 + 400), v17[0]);
            v14 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 40LL))(v10, v15);
          }
        }
        if ( v14 < 0 )
        {
LABEL_17:
          if ( off_1806FE008 != (_UNKNOWN *)&off_1806FE008 && (*((_BYTE *)off_1806FE008 + 28) & 2) != 0 )
            sub_1801FCEB8(*((_QWORD *)off_1806FE008 + 2), 0x35u, (__int64)&unk_18066E498, *(_DWORD *)(v13 + 296));
          if ( v7 >= 0 )
            v7 = v14;
        }
        ++a2;
        v9 = v20 + 8;
        v20 += 8LL;
        v8 = v22;
        Children = v23;
      }
      while ( a2 < v19 );
    }
  }
  else
  {
    v7 = -2147418113;
  }
  sub_18006A184(&v24);
  sub_1800056F0(&v21);
  return (unsigned int)v7;
}
