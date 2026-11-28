/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180090044
 * Callers:
 *     FindActCtxSectionGuid @ 0x180067C00 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x180072CE0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180074A40 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180074A90 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180076E90 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180078ED0 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180079410 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180079E10 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x18007D1F0 (CreateActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18007D7C0 (FindActCtxSectionStringW.c)
 *     ZombifyActCtx @ 0x1800DFBE0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180091590 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B6AE8 == 1 )
    return 1;
  if ( dword_1802B6AE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B6AE8 = 2 - (v1 != 0);
  return result;
}
