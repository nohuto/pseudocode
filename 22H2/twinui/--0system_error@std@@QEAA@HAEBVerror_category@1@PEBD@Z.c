/*
 * XREFs of ??0system_error@std@@QEAA@HAEBVerror_category@1@PEBD@Z @ 0x1800BA0A0
 * Callers:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x1800BA134 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 * Callees:
 *     ??0exception@@QEAA@AEBQEBD@Z_0 @ 0x1800BA47F (--0exception@@QEAA@AEBQEBD@Z_0.c)
 */

std::system_error *__fastcall std::system_error::system_error(
        std::system_error *this,
        int a2,
        const struct std::error_category *a3,
        const char *a4)
{
  std::system_error *result; // rax
  const char *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a4;
  exception::exception(this, &v8);
  *(_QWORD *)this = &std::system_error::`vftable';
  result = this;
  *((_DWORD *)this + 6) = a2;
  *((_QWORD *)this + 4) = a3;
  return result;
}
