/*
 * XREFs of sub_18057ED84 @ 0x18057ED84
 * Callers:
 *     sub_18057E17C @ 0x18057E17C (sub_18057E17C.c)
 * Callees:
 *     sub_1800981D0 @ 0x1800981D0 (sub_1800981D0.c)
 *     sub_18057ED18 @ 0x18057ED18 (sub_18057ED18.c)
 *     sub_18057EE2C @ 0x18057EE2C (sub_18057EE2C.c)
 */

__int64 __fastcall sub_18057ED84(__int64 a1, _DWORD *a2)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 result; // rax
  _QWORD *v7; // r8
  __int64 v8; // r9
  _QWORD *v9; // r8

  if ( sub_1800981D0(a2, &stru_180627DB8) )
  {
    *v5 = a1;
    result = 0LL;
    goto LABEL_8;
  }
  if ( sub_1800981D0(v4, &xmmword_18064F080) )
  {
    *v7 = v8;
    result = 0LL;
  }
  else
  {
    result = sub_18057ED18(v8 + 8, a2);
  }
  if ( (_DWORD)result == -2147467262 )
  {
    result = sub_18057EE2C(a1 + 128, a2);
LABEL_8:
    if ( (_DWORD)result == -2147467262 )
    {
      if ( sub_1800981D0(a2, &xmmword_18064F060) )
      {
        *v9 = a1 + 192;
        return 0LL;
      }
      else
      {
        return 2147500034LL;
      }
    }
  }
  return result;
}
