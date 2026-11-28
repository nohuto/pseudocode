/*
 * XREFs of ?_EncodeWord@Base57Encoder@@CAJ_KHPEAG@Z @ 0x1801ED148
 * Callers:
 *     ?Encode@Base57Encoder@@SAJHPEBEHPEAG@Z @ 0x1801ECF54 (-Encode@Base57Encoder@@SAJHPEBEHPEAG@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180013E68 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_D @ 0x1801C3130 (WPP_SF_D.c)
 */

__int64 __fastcall Base57Encoder::_EncodeWord(unsigned __int64 a1, int a2, unsigned __int16 *a3)
{
  __int64 v3; // r15
  unsigned int v4; // ebx
  _QWORD *v5; // rsi
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  unsigned __int16 v12; // [rsp+68h] [rbp+20h] BYREF
  __int16 v13; // [rsp+6Ah] [rbp+22h]

  v3 = a2;
  v4 = 0;
  v5 = &Base57Encoder::s_rgnPowersOf57;
  while ( 1 )
  {
    v13 = 0;
    v12 = a0123456789abcd[a1 / *v5 % 0x39];
    v8 = StringCchCatW(a3, v3, (char *)&v12);
    v9 = v8;
    if ( v8 < 0 )
      break;
    ++v4;
    ++v5;
    if ( v4 >= 0xB )
      goto LABEL_8;
  }
  v10 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
    return v9;
  if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 2) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0xFu, &WPP_0e9523a12e5e3d07fab604b4cace9dfc_Traceguids, v8);
LABEL_8:
    v10 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 0x10) != 0 )
    WPP_SF_D(*(_QWORD *)(v10 + 16), 0x10u, &WPP_0e9523a12e5e3d07fab604b4cace9dfc_Traceguids, v9);
  return v9;
}
