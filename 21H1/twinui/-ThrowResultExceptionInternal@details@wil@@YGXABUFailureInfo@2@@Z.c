/*
 * XREFs of ?ThrowResultExceptionInternal@details@wil@@YGXABUFailureInfo@2@@Z @ 0x1019C430
 * Callers:
 *     <none>
 * Callees:
 *     __CxxThrowException@8 @ 0x10127BDC (__CxxThrowException@8.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x1019C263 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 */

void __cdecl __noreturn wil::details::ThrowResultExceptionInternal(const char **this)
{
  _DWORD pExceptionObject[3]; // [esp+4h] [ebp-6Ch] BYREF
  _BYTE v2[80]; // [esp+10h] [ebp-60h] BYREF
  int v3; // [esp+60h] [ebp-10h]
  int v4; // [esp+64h] [ebp-Ch]
  int v5; // [esp+68h] [ebp-8h]
  int v6; // [esp+6Ch] [ebp-4h]

  exception::exception((exception *)pExceptionObject);
  pExceptionObject[0] = &wil::ResultException::`vftable';
  v3 = 0;
  v4 = 0;
  wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v2, this);
  v5 = 0;
  v6 = 0;
  _CxxThrowException(pExceptionObject, (_ThrowInfo *)&_TI2_AVResultException_wil__);
}
