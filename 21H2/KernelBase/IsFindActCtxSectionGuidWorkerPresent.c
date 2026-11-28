/*
 * XREFs of IsFindActCtxSectionGuidWorkerPresent @ 0x180090054
 * Callers:
 *     FindActCtxSectionGuid @ 0x180067C10 (FindActCtxSectionGuid.c)
 *     QueryActCtxSettingsW @ 0x180072CF0 (QueryActCtxSettingsW.c)
 *     ActivateActCtx @ 0x180074A50 (ActivateActCtx.c)
 *     DeactivateActCtx @ 0x180074AA0 (DeactivateActCtx.c)
 *     ReleaseActCtx @ 0x180076EA0 (ReleaseActCtx.c)
 *     GetCurrentActCtx @ 0x180078EE0 (GetCurrentActCtx.c)
 *     AddRefActCtx @ 0x180079420 (AddRefActCtx.c)
 *     QueryActCtxW @ 0x180079E20 (QueryActCtxW.c)
 *     CreateActCtxW @ 0x18007D200 (CreateActCtxW.c)
 *     FindActCtxSectionStringW @ 0x18007D7D0 (FindActCtxSectionStringW.c)
 *     ZombifyActCtx @ 0x1800E00A0 (ZombifyActCtx.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800915A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsFindActCtxSectionGuidWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1802B7AE8 == 1 )
    return 1;
  if ( dword_1802B7AE8 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"JL", &v1) < 0 )
    return 0;
  result = v1;
  dword_1802B7AE8 = 2 - (v1 != 0);
  return result;
}
