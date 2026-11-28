/*
 * XREFs of ?_GetElevatedDescriptionResource@CConfirmationInterrupt@@AAEIPBUCONFIRMOP@@@Z @ 0x69BD4C99
 * Callers:
 *     ?_InitializeFromInterruptInfo@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD54B0 (-_InitializeFromInterruptInfo@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 *     ?_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z @ 0x69BD5557 (-_InitializeSpecialCases@CConfirmationInterrupt@@AAEJPBUCONFIRMOP@@@Z.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z @ 0x69BD4F34 (-_GetFileOpFromSTGOP@@YGKW4STGOP@@@Z.c)
 */

unsigned int __thiscall CConfirmationInterrupt::_GetElevatedDescriptionResource(
        CConfirmationInterrupt *this,
        const struct CONFIRMOP *a2)
{
  unsigned int FileOpFromSTGOP; // ebx
  int v3; // eax
  enum STGOP v5; // [esp+0h] [ebp-Ch]
  const struct _GUID *v6; // [esp+0h] [ebp-Ch]
  const struct _GUID *v7; // [esp+0h] [ebp-Ch]
  const struct _GUID *v8; // [esp+4h] [ebp-8h]
  const struct _GUID *v9; // [esp+4h] [ebp-8h]

  FileOpFromSTGOP = _GetFileOpFromSTGOP(v5);
  if ( IsEqualGUID(v6, v8) || IsEqualGUID(v7, v9) )
    v3 = *((_DWORD *)a2 + 2) != 0 ? 17112 : 17105;
  else
    v3 = 8 * (*((_DWORD *)a2 + 2) != 0) + 17089;
  return FileOpFromSTGOP + v3;
}
