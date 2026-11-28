/*
 * XREFs of ?GetPropStringFromItem@LoggerHelpers@@YGJPAUIItem@@ABU_tagpropertykey@@PAPAG@Z @ 0x1020E001
 * Callers:
 *     ?GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z @ 0x1020E054 (-GetPropertiesFromItem@LoggerHelpers@@YGJPAUIItem@@_NPAPAG2@Z.c)
 *     ?GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020E0E1 (-GetQSFromSuggestionAtIndex@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z @ 0x1020E3A3 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YGJPBGPAUIItem@@PAPAGPAW4SuggestionType@1@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?GetAsString@CPropVariant@@QBEJPAPAG@Z @ 0x1020DECE (-GetAsString@CPropVariant@@QBEJPAPAG@Z.c)
 */

HRESULT __userpurge LoggerHelpers::GetPropStringFromItem@<eax>(
        int a1@<edx>,
        int a2@<ecx>,
        PWSTR *ppszOut,
        struct IItem *a4,
        const struct _tagpropertykey *a5,
        unsigned __int16 **a6)
{
  HRESULT AsString; // esi
  PROPVARIANT pvar; // [esp+8h] [ebp-1Ch] BYREF
  _BYTE v9[8]; // [esp+1Ch] [ebp-8h] BYREF

  pvar.vt = 0;
  *ppszOut = 0;
  AsString = (*(int (__thiscall **)(_DWORD, int, int, int, PROPVARIANT *, _BYTE *))(*(_DWORD *)a2 + 12))(
               *(_DWORD *)(*(_DWORD *)a2 + 12),
               a2,
               1,
               a1,
               &pvar,
               v9);
  if ( AsString >= 0 )
    AsString = CPropVariant::GetAsString(&pvar, ppszOut);
  PropVariantClear(&pvar);
  return AsString;
}
