/*
 * XREFs of ??8TimeTriggerDef@Diagnostics@Microsoft@@UEBA_NAEBVITriggerDef@12@@Z @ 0x1800FB770
 * Callers:
 *     <none>
 * Callees:
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800FB7C0 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::TimeTriggerDef::operator==(const struct _GUID *a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10

  return *(_BYTE *)(a2 + 48) == 1
      && (unsigned int)InlineIsEqualGUID((const struct _GUID *)(a2 + 80), a1 + 5)
      && *(_BYTE *)(v2 + 57) == *(_BYTE *)(v3 + 57)
      && *(_QWORD *)(v2 + 64) == *(_QWORD *)(v3 + 64);
}
