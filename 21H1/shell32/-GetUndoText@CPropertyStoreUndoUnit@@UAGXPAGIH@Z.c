/*
 * XREFs of ?GetUndoText@CPropertyStoreUndoUnit@@UAGXPAGIH@Z @ 0x69AB6110
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void __stdcall CPropertyStoreUndoUnit::GetUndoText(
        CPropertyStoreUndoUnit *this,
        unsigned __int16 *a2,
        unsigned int a3,
        int a4)
{
  void *v4; // eax
  LPVOID pv[4]; // [esp+14h] [ebp-14h] BYREF
  int v6; // [esp+24h] [ebp-4h]

  pv[0] = 0;
  v6 = 0;
  (*(void (__thiscall **)(char *, LPVOID *))(*((_DWORD *)this - 2) + 16))((char *)this - 8, pv);
  GetFileUndoText(a2, a3, a4, *((_DWORD *)this + 2), *((_DWORD *)this + 7), pv[0], 0);
  v6 = 1;
  v4 = pv[0];
  pv[0] = 0;
  CoTaskMemFree(v4);
}
