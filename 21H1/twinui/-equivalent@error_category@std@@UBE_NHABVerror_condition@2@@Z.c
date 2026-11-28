/*
 * XREFs of ?equivalent@error_category@std@@UBE_NHABVerror_condition@2@@Z @ 0x101C8BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ??8error_condition@std@@QBE_NABV01@@Z @ 0x101C8AD4 (--8error_condition@std@@QBE_NABV01@@Z.c)
 */

bool __thiscall std::error_category::equivalent(
        std::error_category *this,
        int a2,
        const struct std::error_condition *a3)
{
  _DWORD *v3; // eax
  _BYTE v5[8]; // [esp+8h] [ebp-8h] BYREF

  v3 = (_DWORD *)(*(int (__thiscall **)(std::error_category *, _BYTE *, int))(*(_DWORD *)this + 12))(this, v5, a2);
  return std::error_condition::operator==(v3, a3);
}
