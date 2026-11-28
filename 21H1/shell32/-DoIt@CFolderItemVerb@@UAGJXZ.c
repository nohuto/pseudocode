/*
 * XREFs of ?DoIt@CFolderItemVerb@@UAGJXZ @ 0x69CC78B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __stdcall CFolderItemVerb::DoIt(CFolderItemVerb *this)
{
  unsigned __int16 v1; // ax
  int v2; // eax
  unsigned int v4[9]; // [esp+4h] [ebp-28h] BYREF

  v4[1] = 0;
  v4[2] = 0;
  v4[4] = 0;
  v4[5] = 0;
  v4[7] = 0;
  v4[8] = 0;
  v1 = *((_WORD *)this + 20) - 1;
  v4[0] = 36;
  v4[3] = v1;
  v2 = *((_DWORD *)this + 9);
  v4[6] = 1;
  return (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**(_DWORD **)(v2 + 48) + 16))(
           *(_DWORD *)(**(_DWORD **)(v2 + 48) + 16),
           *(_DWORD *)(v2 + 48),
           v4);
}
