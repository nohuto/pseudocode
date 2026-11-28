/*
 * XREFs of ?IsEmpty@CPinnedList@@UAGJPAH@Z @ 0x69C39A20
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 */

void *__stdcall CPinnedList::IsEmpty(CPinnedList *this, int *a2)
{
  int (__thiscall *v2)(_DWORD, CPinnedList *, void **); // esi
  void *v3; // eax
  void *v4; // esi
  int v5; // ecx
  int (__thiscall *v6)(_DWORD, void *, int, void **, _DWORD); // esi
  int v7; // eax
  bool v8; // bl
  void *v9; // edx
  void *v10; // ecx
  unsigned int v12; // [esp+0h] [ebp-38h]
  const char *v13; // [esp+4h] [ebp-34h]
  int v14; // [esp+8h] [ebp-30h]
  void *v15; // [esp+18h] [ebp-20h] BYREF
  char v16; // [esp+1Ch] [ebp-1Ch]
  LPVOID pv; // [esp+20h] [ebp-18h]
  void *v18[4]; // [esp+24h] [ebp-14h] BYREF
  int v19; // [esp+34h] [ebp-4h]

  v18[0] = 0;
  *a2 = 0;
  v19 = 0;
  v2 = *(int (__thiscall **)(_DWORD, CPinnedList *, void **))(*(_DWORD *)this + 12);
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  v3 = (void *)v2(v2, this, v18);
  v4 = v3;
  if ( (int)v3 >= 0 )
  {
    pv = 0;
    v5 = *(_DWORD *)v18[0];
    v15 = 0;
    v16 = 1;
    v6 = *(int (__thiscall **)(_DWORD, void *, int, void **, _DWORD))(v5 + 12);
    LOBYTE(v19) = 2;
    v7 = v6(v6, v18[0], 1, &v15, 0);
    LOBYTE(v19) = 1;
    v8 = v7 == 0;
    if ( v16 )
    {
      v9 = pv;
      pv = v15;
      if ( v9 )
        CoTaskMemFree(v9);
    }
    if ( v8 )
      *a2 = 1;
    v4 = 0;
    LOBYTE(v19) = 0;
    v10 = pv;
    pv = 0;
    if ( v10 )
      CoTaskMemFree(v10);
  }
  else
  {
    wil::details::in1diag3::Return_Hr((wil::details::in1diag3 *)"shell\\shell32\\pinnedlist.cpp", v3, v12, v13, v14);
  }
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)v18);
  return v4;
}
