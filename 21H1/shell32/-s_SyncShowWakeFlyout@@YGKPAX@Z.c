/*
 * XREFs of ?s_SyncShowWakeFlyout@@YGKPAX@Z @ 0x69C43170
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0CWakeFlow@@QAE@XZ @ 0x69C422E7 (--0CWakeFlow@@QAE@XZ.c)
 */

DWORD __stdcall s_SyncShowWakeFlyout(_DWORD *a1)
{
  CWakeFlow *v1; // eax
  CWakeFlow *v2; // edi

  v1 = (CWakeFlow *)operator new(0x28u);
  v2 = 0;
  if ( v1 )
    v2 = CWakeFlow::CWakeFlow(v1);
  a1[3] = v2 != 0 ? 0 : -2147024882;
  if ( v2 )
  {
    a1[3] = (*(int (__thiscall **)(_DWORD, CWakeFlow *, _DWORD, _DWORD, _DWORD))(*(_DWORD *)v2 + 12))(
              *(_DWORD *)(*(_DWORD *)v2 + 12),
              v2,
              *a1,
              a1[1],
              a1[2]);
    (*(void (__thiscall **)(_DWORD, CWakeFlow *))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  }
  return 0;
}
