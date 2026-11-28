/*
 * XREFs of ?_AddItemsToPopup@CIncludeInLibrary@@AAEJXZ @ 0x69C9AB60
 * Callers:
 *     ?OnSetChanged@CIncludeInLibrary@@UAGJPAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@J@Z @ 0x69C9A270 (-OnSetChanged@CIncludeInLibrary@@UAGJPAUIUpdatableItemSet@@W4tagUISCB_FLAGS@@J@Z.c)
 *     ?Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z @ 0x69C9A560 (-Show@CIncludeInLibrary@@UAGJPAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z @ 0x698A7F5F (--$SafeRelease@UIBrowserProgressSessionProvider@@@@YGXPAPAUIBrowserProgressSessionProvider@@@Z.c)
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z @ 0x69C9AA55 (-_AddItemToPopup@CIncludeInLibrary@@AAEJPAUIShellItem@@PBGI@Z.c)
 *     _ShouldAllowLibraryEditing@8 @ 0x69CA5E34 (_ShouldAllowLibraryEditing@8.c)
 */

void *__thiscall CIncludeInLibrary::_AddItemsToPopup(CIncludeInLibrary *this)
{
  unsigned int v2; // edi
  void *v3; // esi
  unsigned __int64 v4; // rax
  char *v5; // eax
  void *v6; // esi
  int (__thiscall *v7)(_DWORD, _DWORD, _DWORD, LPVOID *); // ecx
  SIZE_T v9; // [esp-8h] [ebp-28h]
  unsigned int v10; // [esp+0h] [ebp-20h]
  void **v11; // [esp+4h] [ebp-1Ch]
  void *v12; // [esp+Ch] [ebp-14h] BYREF
  LPVOID v13; // [esp+10h] [ebp-10h] BYREF
  LPVOID pv; // [esp+14h] [ebp-Ch] BYREF
  unsigned int v15; // [esp+18h] [ebp-8h] BYREF

  v2 = 0;
  v3 = 0;
  if ( *((_DWORD *)this + 10) )
  {
    if ( !*((_DWORD *)this + 14) )
    {
      v3 = (void *)(*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *, LPVOID *))(**((_DWORD **)this + 11) + 20))(
                     *(_DWORD *)(**((_DWORD **)this + 11) + 20),
                     *((_DWORD *)this + 11),
                     &v15,
                     &v13);
      if ( !v3 )
      {
        *((_DWORD *)this + 13) = 0;
        v4 = 4LL * v15;
        *((_DWORD *)this + 14) = 0;
        v3 = (void *)ULongLongToULong(v4, (unsigned int *)&v12);
        pv = v3;
        if ( (int)v3 >= 0 )
        {
          HIDWORD(v9) = (char *)this + 56;
          LODWORD(v9) = v12;
          v3 = (void *)CTCoAllocPolicy::Alloc((IMalloc *)1, (int)v3, v9, v10, v11);
          pv = v3;
          if ( (int)v3 >= 0 )
          {
            (*(void (__thiscall **)(_DWORD, _DWORD, int, _DWORD))(**((_DWORD **)this + 10) + 56))(
              *(_DWORD *)(**((_DWORD **)this + 10) + 56),
              *((_DWORD *)this + 10),
              1,
              0);
            (*(void (__thiscall **)(_DWORD, _DWORD, int))(**((_DWORD **)this + 10) + 24))(
              *(_DWORD *)(**((_DWORD **)this + 10) + 24),
              *((_DWORD *)this + 10),
              1);
            v5 = 0;
            v12 = 0;
            if ( v15 )
            {
              v6 = pv;
              do
              {
                if ( (int)v6 < 0 )
                  break;
                if ( ShouldAllowLibraryEditing(*((void **)v13 + (_DWORD)v5)) )
                {
                  IUnknown_Set(
                    (IUnknown **)(*((_DWORD *)this + 14) + 4 * *((_DWORD *)this + 13)),
                    *((IUnknown **)v13 + (_DWORD)v12));
                  v7 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, LPVOID *))(**(_DWORD **)(*((_DWORD *)this + 14)
                                                                                            + 4 * *((_DWORD *)this + 13))
                                                                              + 20);
                  v6 = (void *)v7(v7, *(_DWORD *)(*((_DWORD *)this + 14) + 4 * *((_DWORD *)this + 13)), 0, &pv);
                  if ( (int)v6 >= 0 )
                  {
                    v6 = (void *)CIncludeInLibrary::_AddItemToPopup(
                                   this,
                                   *(struct IShellItem **)(*((_DWORD *)this + 14) + 4 * *((_DWORD *)this + 13)),
                                   (const unsigned __int16 *)pv,
                                   *((_DWORD *)this + 13));
                    CoTaskMemFree(pv);
                  }
                  ++*((_DWORD *)this + 13);
                }
                v5 = (char *)v12 + 1;
                v12 = v5;
              }
              while ( (unsigned int)v5 < v15 );
              pv = v6;
            }
            (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 10) + 60))(
              *(_DWORD *)(**((_DWORD **)this + 10) + 60),
              *((_DWORD *)this + 10),
              1,
              -1);
            (*(void (__thiscall **)(_DWORD, _DWORD, int, int))(**((_DWORD **)this + 10) + 56))(
              *(_DWORD *)(**((_DWORD **)this + 10) + 56),
              *((_DWORD *)this + 10),
              1,
              1);
            (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 10) + 64))(
              *(_DWORD *)(**((_DWORD **)this + 10) + 64),
              *((_DWORD *)this + 10),
              0);
            v3 = pv;
          }
        }
        if ( v15 )
        {
          do
            SafeRelease<IBrowserProgressSessionProvider>((int *)v13 + v2++);
          while ( v2 < v15 );
        }
        CoTaskMemFree(v13);
      }
    }
  }
  return v3;
}
