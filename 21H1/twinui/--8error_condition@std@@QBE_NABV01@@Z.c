/*
 * XREFs of ??8error_condition@std@@QBE_NABV01@@Z @ 0x101C8AD4
 * Callers:
 *     ?equivalent@error_category@std@@UBE_NHABVerror_condition@2@@Z @ 0x101C8BD0 (-equivalent@error_category@std@@UBE_NHABVerror_condition@2@@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall std::error_condition::operator==(_DWORD *this, _DWORD *a2)
{
  return this[1] == a2[1] && *this == *a2;
}
