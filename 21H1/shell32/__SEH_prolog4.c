/*
 * XREFs of __SEH_prolog4 @ 0x6997CAE0
 * Callers:
 *     CreateTlgAggregateSession @ 0x69956D9B (CreateTlgAggregateSession.c)
 *     ?AtlModuleInit@ATL@@YGJPAU_ATL_MODULE_30@1@PAU_ATL_OBJMAP_ENTRY@1@PAUHINSTANCE__@@@Z @ 0x69957F84 (-AtlModuleInit@ATL@@YGJPAU_ATL_MODULE_30@1@PAU_ATL_OBJMAP_ENTRY@1@PAUHINSTANCE__@@@Z.c)
 *     dllmain_crt_process_attach @ 0x6997BAB5 (dllmain_crt_process_attach.c)
 *     dllmain_crt_process_detach @ 0x6997BBBC (dllmain_crt_process_detach.c)
 *     dllmain_dispatch @ 0x6997BC4C (dllmain_dispatch.c)
 *     ??_M@YGXPAXIIP6EX0@Z@Z @ 0x6997C08F (--_M@YGXPAXIIP6EX0@Z@Z.c)
 *     ?__ArrayUnwind@@YGXPAXIIP6EX0@Z@Z @ 0x6997C114 (-__ArrayUnwind@@YGXPAXIIP6EX0@Z@Z.c)
 *     ___scrt_is_nonwritable_in_current_image @ 0x6997C3AB (___scrt_is_nonwritable_in_current_image.c)
 *     ??_L@YGXPAXIIP6EX0@Z1@Z @ 0x6997C800 (--_L@YGXPAXIIP6EX0@Z1@Z.c)
 *     EnableFlushTimer @ 0x69CC3545 (EnableFlushTimer.c)
 *     ?GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z @ 0x69CC6183 (-GetObjectSafely@@YGJPAUIShellFolderView@@PAPAU_ITEMID_CHILD@@I@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__cdecl _SEH_prolog4(int a1, int a2)
{
  void *v4; // esp
  void *v6; // [esp-18h] [ebp-18h]
  _DWORD v7[2]; // [esp-8h] [ebp-8h] BYREF
  _UNKNOWN *retaddr; // [esp+0h] [ebp+0h]
  int v9; // [esp+4h] [ebp+4h]

  v7[1] = _except_handler4;
  v7[0] = NtCurrentTeb()->NtTib.ExceptionList;
  v4 = alloca(a2);
  v9 = -2;
  retaddr = v6;
  return v7;
}
