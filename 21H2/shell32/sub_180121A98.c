/*
 * XREFs of sub_180121A98 @ 0x180121A98
 * Callers:
 *     sub_180131C24 @ 0x180131C24 (sub_180131C24.c)
 *     sub_18015076C @ 0x18015076C (sub_18015076C.c)
 * Callees:
 *     sub_1801219AC @ 0x1801219AC (sub_1801219AC.c)
 *     _guard_dispatch_icall_nop @ 0x180153CB0 (_guard_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall sub_180121A98(
        __int64 a1,
        DWORD a2,
        int a3,
        int a4,
        __int64 a5,
        unsigned int a6,
        unsigned __int8 a7,
        int a8,
        int a9)
{
  _UNKNOWN **result; // rax
  unsigned int v12; // ecx
  int v13; // ecx
  int v14; // [rsp+30h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  switch ( a9 )
  {
    case 0:
      return result;
    case 1:
      v13 = a6 != 0 ? 448 : 384;
      break;
    case 2:
      v13 = a6 != 0 ? 320 : 256;
      break;
    default:
      v12 = 255;
      goto LABEL_8;
  }
  v12 = a7 + v13;
LABEL_8:
  result = (_UNKNOWN **)sub_1801219AC(a1, a2, a3, a4, v12, a8, 1u);
  if ( (_DWORD)result )
  {
    result = (_UNKNOWN **)qword_180701B58;
    if ( qword_180701B58 )
    {
      LOBYTE(v14) = a7;
      return (_UNKNOWN **)qword_180701B58(a2, a5, 0LL, a6, 0LL, &a9, v14, 1LL);
    }
  }
  return result;
}
