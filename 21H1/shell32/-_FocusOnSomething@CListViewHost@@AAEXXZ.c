/*
 * XREFs of ?_FocusOnSomething@CListViewHost@@AAEXXZ @ 0x699491BE
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z @ 0x6992CB1B (-_OnLVNotify@CListViewHost@@AAEJPAUtagNMLISTVIEW@@@Z.c)
 *     ?Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z @ 0x69C033C0 (-Select@CListViewHost@@UAGJW4tagLC_SELECTION_MODE@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _IListView_GetItemCount@4 @ 0x6994A216 (_IListView_GetItemCount@4.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __usercall CListViewHost::_FocusOnSomething(CListViewHost *this@<ecx>, int a2@<ebx>)
{
  int v3; // eax
  int (__thiscall *v4)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *); // ecx
  int (__thiscall *v5)(_DWORD, _DWORD, unsigned int *); // ecx
  void *v6; // [esp+8h] [ebp-1Ch] BYREF
  unsigned int v7; // [esp+Ch] [ebp-18h] BYREF
  unsigned int v8; // [esp+10h] [ebp-14h] BYREF
  unsigned int v9; // [esp+14h] [ebp-10h] BYREF
  unsigned int v10; // [esp+18h] [ebp-Ch] BYREF
  int v11; // [esp+1Ch] [ebp-8h]

  if ( (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 128))(
         ***((_DWORD ***)this + 128),
         *((_DWORD *)this + 128),
         &_GUID_f0034da8_8a22_4151_8f16_2eba76565bcc,
         &v6) >= 0 )
  {
    (*(void (__thiscall **)(_DWORD, void *, unsigned int *, int))(*(_DWORD *)v6 + 16))(
      *(_DWORD *)(*(_DWORD *)v6 + 16),
      v6,
      &v9,
      a2);
    if ( v9 == -1 )
    {
      v3 = *((_DWORD *)this + 128);
      v10 = -1;
      v11 = -1;
      (*(void (__thiscall **)(_DWORD, int, int, int, int, unsigned int *))(*(_DWORD *)v3 + 164))(
        *(_DWORD *)(*(_DWORD *)v3 + 164),
        v3,
        -1,
        -1,
        1,
        &v10);
      if ( v10 == -1 )
      {
        if ( (*((_DWORD *)this + 123) & 0x200) == 0
          || (v5 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 128) + 440),
              v5(v5, *((_DWORD *)this + 128), &v7) < 0) )
        {
          if ( IListView_GetItemCount(*((void **)this + 128)) > 0 )
          {
            v4 = *(int (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, unsigned int *))(**((_DWORD **)this + 128)
                                                                                              + 164);
            if ( v4(v4, *((_DWORD *)this + 128), v10, v11, 80, &v10) >= 0 )
              (*(void (__thiscall **)(_DWORD, _DWORD, unsigned int, int, int, int))(**((_DWORD **)this + 128) + 80))(
                *(_DWORD *)(**((_DWORD **)this + 128) + 80),
                *((_DWORD *)this + 128),
                v10,
                v11,
                1,
                1);
          }
          else
          {
            (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v6 + 12))(
              *(_DWORD *)(*(_DWORD *)v6 + 12),
              v6,
              &v8);
            if ( v8 )
              (*(void (__thiscall **)(_DWORD, void *, _DWORD))(*(_DWORD *)v6 + 20))(
                *(_DWORD *)(*(_DWORD *)v6 + 20),
                v6,
                0);
          }
        }
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v6 + 8))(*(_DWORD *)(*(_DWORD *)v6 + 8), v6);
  }
}
