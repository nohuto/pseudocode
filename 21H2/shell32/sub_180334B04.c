/*
 * XREFs of sub_180334B04 @ 0x180334B04
 * Callers:
 *     sub_180329BB0 @ 0x180329BB0 (sub_180329BB0.c)
 * Callees:
 *     sub_1800056F0 @ 0x1800056F0 (sub_1800056F0.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 *     sub_180326670 @ 0x180326670 (sub_180326670.c)
 *     sub_180326DB0 @ 0x180326DB0 (sub_180326DB0.c)
 *     sub_18032BEB0 @ 0x18032BEB0 (sub_18032BEB0.c)
 *     sub_18032E4F8 @ 0x18032E4F8 (sub_18032E4F8.c)
 *     sub_1803348C0 @ 0x1803348C0 (sub_1803348C0.c)
 *     sub_180334928 @ 0x180334928 (sub_180334928.c)
 *     sub_180335430 @ 0x180335430 (sub_180335430.c)
 *     sub_18033B0E8 @ 0x18033B0E8 (sub_18033B0E8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180334B04(__int64 a1, int a2, __int64 a3, int a4, _QWORD *a5)
{
  unsigned int v6; // edi
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  __int64 v14; // [rsp+20h] [rbp-18h] BYREF

  *a5 = 0LL;
  v6 = 1;
  _InterlockedAdd((volatile signed __int32 *)(a1 + 136), 1u);
  v7 = a2 - 2;
  if ( !v7 )
  {
    sub_180334928(a1);
    goto LABEL_22;
  }
  v8 = v7 - 14;
  if ( !v8 )
  {
    sub_1803348C0((DirectUI::NativeHWNDHost *)a1);
    goto LABEL_20;
  }
  v9 = v8 - 259;
  if ( v9 )
  {
    v10 = v9 - 261;
    if ( v10 )
    {
      v11 = v10 - 153;
      if ( v11 )
      {
        v12 = v11 - 32079;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            sub_18032E4F8(a1);
LABEL_20:
            v6 = 0;
          }
        }
        else
        {
          v14 = 0LL;
          if ( (int)sub_180326DB0(a1 + 48, a4, (__int64)&stru_1806358E0, &v14) >= 0 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 232LL))(v14);
            v6 = 0;
          }
          sub_1800056F0(&v14);
        }
      }
      else if ( a3 == 8 && *(_BYTE *)(a1 + 384) )
      {
        sub_180326670(a1 + 48, *(_DWORD *)(a1 + 380), 1);
        *(_BYTE *)(a1 + 384) = 0;
      }
    }
    else if ( a3 == 4 )
    {
      sub_180335430();
    }
  }
  else if ( (_DWORD)a3 == 100 )
  {
    sub_18033B0E8();
  }
LABEL_22:
  sub_18032BEB0(a1 + 48);
  return v6;
}
