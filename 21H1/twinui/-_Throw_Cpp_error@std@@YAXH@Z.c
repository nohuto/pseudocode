/*
 * XREFs of ?_Throw_Cpp_error@std@@YAXH@Z @ 0x10127890
 * Callers:
 *     ?_Throw_C_error@std@@YAXH@Z @ 0x10127861 (-_Throw_C_error@std@@YAXH@Z.c)
 * Callees:
 *     ?generic_category@std@@YAABVerror_category@1@XZ @ 0x10126EC5 (-generic_category@std@@YAABVerror_category@1@XZ.c)
 *     ??0system_error@std@@QAE@HABVerror_category@1@PBD@Z @ 0x1012782D (--0system_error@std@@QAE@HABVerror_category@1@PBD@Z.c)
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 */

void __cdecl __noreturn std::_Throw_Cpp_error(int a1)
{
  void ***v1; // eax
  char *v2; // [esp-4h] [ebp-1Ch]
  _BYTE pExceptionObject[20]; // [esp+4h] [ebp-14h] BYREF

  v2 = (&off_1000B3F4)[a1];
  v1 = std::generic_category();
  std::system_error::system_error(
    (std::system_error *)pExceptionObject,
    *(&dword_1003A380 + a1),
    (const struct std::error_category *)v1,
    v2);
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI3_AVsystem_error_std__);
}
