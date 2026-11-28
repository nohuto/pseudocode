/*
 * XREFs of ??$_Rotate@PEAUInputDialMenuItem@@_JU1@@std@@YAXPEAUInputDialMenuItem@@00PEA_J0@Z @ 0x18027213C
 * Callers:
 *     ??$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x180273010 (--$rotate@PEAUInputDialMenuItem@@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B8820 (__security_check_cookie.c)
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x180273FA4 (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x180274FC0 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z @ 0x18027592C (--4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall std::_Rotate<InputDialMenuItem *,__int64,InputDialMenuItem>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // rcx
  unsigned __int64 result; // rax
  __int64 v8; // r8
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r15
  __int64 v13; // rsi
  __int64 v14; // r12
  __int64 v15; // rbx
  __int64 v16; // rdx
  __int64 v17; // [rsp+20h] [rbp-108h]
  _BYTE v18[176]; // [rsp+30h] [rbp-F8h] BYREF

  v5 = (a2 - a1) / 168;
  v6 = a3 - a1;
  result = (unsigned __int64)(v6 + ((unsigned __int128)(v6 * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)) >> 63;
  v8 = v6 / 168;
  v9 = v6 / 168;
  v10 = v5;
  if ( v5 )
  {
    do
    {
      result = v9 / v10;
      v11 = v9 % v10;
      v9 = v10;
      v10 = v11;
    }
    while ( v11 );
    v17 = v9;
    if ( v9 < v8 && v9 > 0 )
    {
      v12 = 168 * v5;
      v13 = a1 + 168 * v9;
      do
      {
        v14 = v13;
        v15 = v13 + v12;
        if ( v13 + v12 == a3 )
          v15 = a1;
        do
        {
          InputDialMenuItem::InputDialMenuItem(v18, v14);
          InputDialMenuItem::operator=(v14, v15);
          InputDialMenuItem::operator=(v15, v18);
          InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v18);
          v14 = v15;
          result = (unsigned __int64)(a3
                                    - v15
                                    + ((unsigned __int128)((a3 - v15) * (__int128)(__int64)0xC30C30C30C30C30DuLL) >> 64)) >> 63;
          v16 = (a3 - v15) / 168;
          if ( v5 >= v16 )
          {
            result = v5 - v16;
            v15 = a1 + 168 * (v5 - v16);
          }
          else
          {
            v15 += v12;
          }
        }
        while ( v15 != v13 );
        --v17;
        v13 -= 168LL;
      }
      while ( v17 > 0 );
    }
  }
  return result;
}
