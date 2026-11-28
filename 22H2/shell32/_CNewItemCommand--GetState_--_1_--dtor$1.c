/*
 * XREFs of _CNewItemCommand::GetState_::_1_::dtor$1 @ 0x18015EFDA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNewItemCommand::GetState_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(a2 + 32);
}
