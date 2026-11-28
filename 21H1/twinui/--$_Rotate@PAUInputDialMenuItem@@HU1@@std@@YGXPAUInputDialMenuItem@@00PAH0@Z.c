/*
 * XREFs of ??$_Rotate@PAUInputDialMenuItem@@HU1@@std@@YGXPAUInputDialMenuItem@@00PAH0@Z @ 0x10296A19
 * Callers:
 *     ??$rotate@PAUInputDialMenuItem@@@std@@YGPAUInputDialMenuItem@@PAU1@00@Z @ 0x10297242 (--$rotate@PAUInputDialMenuItem@@@std@@YGPAUInputDialMenuItem@@PAU1@00@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ??0InputDialMenuItem@@QAE@$$QAU0@@Z @ 0x10297D84 (--0InputDialMenuItem@@QAE@$$QAU0@@Z.c)
 *     ??1InputDialMenuItem@@QAE@XZ @ 0x10298C98 (--1InputDialMenuItem@@QAE@XZ.c)
 *     ??4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z @ 0x10299483 (--4InputDialMenuItem@@QAEAAU0@$$QAU0@@Z.c)
 */

int __fastcall std::_Rotate<InputDialMenuItem *,int,InputDialMenuItem>(int a1, int a2, int a3, int a4, int a5)
{
  int v6; // edi
  __int64 v7; // rax
  int v8; // ecx
  int result; // eax
  int v10; // ebx
  int v11; // eax
  int v12; // et2
  int v13; // edi
  int v14; // esi
  int v15; // ecx
  int v16; // ecx
  int v17; // [esp+10h] [ebp-A4h]
  int v18; // [esp+14h] [ebp-A0h]
  int v20; // [esp+20h] [ebp-94h]
  int v21; // [esp+24h] [ebp-90h]
  int v22; // [esp+24h] [ebp-90h]
  _BYTE v23[136]; // [esp+28h] [ebp-8Ch] BYREF
  int v24; // [esp+B0h] [ebp-4h]

  v6 = (a2 - a1) / 120;
  v17 = v6;
  v7 = a3 - a1;
  v8 = v6;
  result = v7 / 120;
  v21 = result;
  v10 = result;
  if ( v6 )
  {
    do
    {
      v11 = v10;
      v10 = v8;
      v12 = v11 % v8;
      result = v11 / v8;
      v8 = v12;
    }
    while ( v12 );
    v18 = v10;
    if ( v10 < v21 && v10 > 0 )
    {
      result = 120 * v6;
      v22 = 120 * v6;
      v13 = a1 + 120 * v10;
      do
      {
        v14 = v13 + result;
        v15 = v13;
        if ( v13 + result == a3 )
          v14 = a1;
        do
        {
          InputDialMenuItem::InputDialMenuItem(v15);
          v24 = 0;
          InputDialMenuItem::operator=(v14);
          InputDialMenuItem::operator=(v23);
          v24 = -1;
          InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)v23);
          v20 = v14;
          v16 = (a3 - v14) / 120;
          result = v22;
          if ( v17 >= v16 )
            v14 = a1 + 120 * (v17 - v16);
          else
            v14 += v22;
          v15 = v20;
        }
        while ( v14 != v13 );
        v13 -= 120;
        --v18;
      }
      while ( v18 > 0 );
    }
  }
  return result;
}
