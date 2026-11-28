/*
 * XREFs of ?equivalent@error_category@std@@UBE_NABVerror_code@2@H@Z @ 0x101C8BB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __thiscall std::error_category::equivalent(
        std::error_category *this,
        std::error_category **a2,
        std::error_category *a3)
{
  return this == a2[1] && *a2 == a3;
}
