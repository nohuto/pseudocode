/*
 * XREFs of ?IconCache_GetOriginalIconInfo@@YGHPAUHICON__@@PAUORIGINALICONINFO@@@Z @ 0x6996C9E3
 * Callers:
 *     ?AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z @ 0x6991BE92 (-AddToBackIconTable@CIconCache@@QAEJPBUADDICONSINFO@@PAH@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall IconCache_GetOriginalIconInfo(struct EXTRACTHISTORY *a1, char *a2)
{
  int v3; // edi
  int v4; // ecx
  unsigned int v5; // eax
  int result; // eax
  int v7; // ebx
  int v8; // eax
  void *v11; // [esp+14h] [ebp-8h] BYREF

  v3 = 0;
  if ( g_dwThreadExtracting == GetCurrentThreadId() )
  {
    v4 = 0;
    v5 = 0;
    while ( *(struct EXTRACTHISTORY **)((char *)&g_rgeh + v5) != a1 )
    {
      v5 += 532;
      ++v4;
      if ( v5 >= 0x850 )
        goto LABEL_5;
    }
    result = 1;
    qmemcpy(a2, (char *)&unk_69D43C54 + 532 * v4, 0x210u);
  }
  else
  {
LABEL_5:
    v7 = 0;
    do
    {
      if ( v7 >= 24 )
        break;
      v8 = Global_WindowsStorage_Untyped_rgshil();
      if ( (***(int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))(v7 + v8))(
             ***(_DWORD ***)(v7 + v8),
             *(_DWORD *)(v7 + v8),
             &_GUID_efc8af50_9fe0_4a7f_a211_6ee23628e4ad,
             &v11) >= 0 )
      {
        if ( !(*(int (__thiscall **)(_DWORD, void *, struct EXTRACTHISTORY *, char *))(*(_DWORD *)v11 + 36))(
                *(_DWORD *)(*(_DWORD *)v11 + 36),
                v11,
                a1,
                a2 + 520) )
          v3 = 2;
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
      }
      v7 += 4;
    }
    while ( !v3 );
    return v3;
  }
  return result;
}
