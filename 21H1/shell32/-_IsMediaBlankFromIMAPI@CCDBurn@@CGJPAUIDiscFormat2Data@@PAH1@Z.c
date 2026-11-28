/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CGJPAUIDiscFormat2Data@@PAH1@Z @ 0x69A3175C
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z @ 0x69A2D580 (-_CreateFilesystemImage@CCDBurn@@AAEJPAUIDiscFormat2Data@@JPAPAUIFileSystemImage@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z @ 0x69A33FA9 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CGXPAUHKEY__@@PAUIDiscRecorder2@@HPBGPAHPAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_Ddd@28 @ 0x69A355FC (_WPP_SF_Ddd@28.c)
 */

int __userpurge CCDBurn::_IsMediaBlankFromIMAPI@<eax>(
        _DWORD *a1@<edx>,
        void *a2@<ecx>,
        struct IDiscFormat2Data *a3,
        int *a4,
        int *a5)
{
  int v6; // esi
  void *v8; // [esp+Ch] [ebp-Ch] BYREF
  unsigned int v9; // [esp+10h] [ebp-8h] BYREF

  v8 = a2;
  *a1 = 0;
  a3->lpVtbl = 0;
  v6 = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)a2 + 36))(
         *(_DWORD *)(*(_DWORD *)a2 + 36),
         a2,
         &v9);
  if ( v6 >= 0 )
  {
    v6 = (*(int (__thiscall **)(_DWORD, void *, void **))(*(_DWORD *)v8 + 40))(*(_DWORD *)(*(_DWORD *)v8 + 40), v8, &v8);
    if ( v6 >= 0 )
    {
      *a1 = (_WORD)v9 != 0;
      a3->lpVtbl = (struct IDiscFormat2DataVtbl *)((_WORD)v8 != 0);
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Ddd(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), v6, *a1, (char)a3->lpVtbl);
  return v6;
}
