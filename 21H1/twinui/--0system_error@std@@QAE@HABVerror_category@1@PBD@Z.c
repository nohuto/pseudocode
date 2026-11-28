/*
 * XREFs of ??0system_error@std@@QAE@HABVerror_category@1@PBD@Z @ 0x1012782D
 * Callers:
 *     ?_Throw_Cpp_error@std@@YAXH@Z @ 0x10127890 (-_Throw_Cpp_error@std@@YAXH@Z.c)
 * Callees:
 *     ??0exception@@QAE@ABQBD@Z_0 @ 0x10127B96 (--0exception@@QAE@ABQBD@Z_0.c)
 */

std::system_error *__thiscall std::system_error::system_error(
        std::system_error *this,
        int a2,
        const struct std::error_category *a3,
        char *a4)
{
  char *v6; // [esp+4h] [ebp-4h] BYREF

  v6 = a4;
  exception::exception(this, (const char *const *)&v6);
  *(_DWORD *)this = &std::system_error::`vftable';
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a3;
  return this;
}
