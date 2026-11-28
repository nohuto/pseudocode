/*
 * XREFs of ?_DetermineEffects@CFSDropTarget@@AAEKKPAKPAUHMENU__@@@Z @ 0x69C0922C
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07A90 (-DragEnter@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UAGJKU_POINTL@@PAK@Z @ 0x69C07CB0 (-DragOver@CFSDropTarget@@UAGJKU_POINTL@@PAK@Z.c)
 *     ?Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z @ 0x69C07D10 (-Drop@CFSDropTarget@@UAGJPAUIDataObject@@KU_POINTL@@PAK@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CFSDropTarget::_DetermineEffects(CFSDropTarget *this, unsigned int a2, uintptr_t a3)
{
  int *v4; // ecx
  int v5; // eax
  int v6; // edi
  int v7; // edx
  int v8; // ebx
  int v9; // eax
  bool v10; // zf
  _DWORD *v11; // esi
  _WORD *v12; // edx
  unsigned int v13; // ebx
  int v14; // eax
  unsigned int StackCookie_4; // [esp+40h] [ebp-540h]
  _BYTE *v17; // [esp+44h] [ebp-53Ch]
  CFSDropTarget *v18; // [esp+4Ch] [ebp-534h]
  _WORD *v19; // [esp+50h] [ebp-530h]
  int v20; // [esp+54h] [ebp-52Ch]
  void *v21; // [esp+58h] [ebp-528h] BYREF
  _DWORD v22[4]; // [esp+5Ch] [ebp-524h] BYREF
  int v23; // [esp+6Ch] [ebp-514h] BYREF
  unsigned int v24; // [esp+70h] [ebp-510h] BYREF
  int v25; // [esp+74h] [ebp-50Ch] BYREF
  char v26[8]; // [esp+78h] [ebp-508h] BYREF
  _BYTE v27[1276]; // [esp+80h] [ebp-500h] BYREF

  v4 = (int *)a3;
  v5 = *((_DWORD *)this + 14);
  v22[0] = HIDWORD(a3);
  *(_DWORD *)a3 &= ~v5;
  v6 = 0;
  v18 = this;
  v7 = *((_DWORD *)this + 8);
  v8 = 1;
  v23 = 0;
  v25 = 0;
  memset(&v22[1], 0, 12);
  if ( v7 )
  {
    if ( (*(int (__thiscall **)(_DWORD, int, int, void **))(*(_DWORD *)v7 + 32))(
           *(_DWORD *)(*(_DWORD *)v7 + 32),
           v7,
           1,
           &v21) >= 0 )
    {
      do
      {
        v9 = (*(int (__thiscall **)(_DWORD, void *, int, char *, unsigned int *))(*(_DWORD *)v21 + 12))(
               *(_DWORD *)(*(_DWORD *)v21 + 12),
               v21,
               64,
               v26,
               &v24);
        v20 = v9;
        v10 = v9 == 0;
        if ( v9 >= 0 )
        {
          StackCookie_4 = 0;
          if ( v24 )
          {
            v11 = v27;
            v17 = v27;
            do
            {
              v12 = v11 - 2;
              v13 = 0;
              v19 = v11 - 2;
              do
              {
                if ( **(_WORD **)((char *)&CFSDropTarget::rgFmtsInOrder + v13 * 4) == *v12
                  && dword_698239CC[v13] == *v11
                  && (dword_698239D0[v13] & v11[2]) != 0 )
                {
                  (*(void (__thiscall **)(_DWORD, CFSDropTarget *, _WORD *, unsigned int, _DWORD, int *, int *, _DWORD *))((char *)&off_698239D4 + v13 * 4))(
                    *(int (__stdcall **)(struct CFSDropTarget *, struct tagFORMATETC *, unsigned int, unsigned int, unsigned int *, unsigned int *, struct FSMENUINFO *))((char *)&off_698239D4 + v13 * 4),
                    v18,
                    v12,
                    a2,
                    *(_DWORD *)a3,
                    &v25,
                    v23 == 0 ? &v23 : 0,
                    HIDWORD(a3) != 0 ? v22 : 0);
                  v11 = v17;
                  v12 = v19;
                }
                v13 += 4;
              }
              while ( v13 < 48 );
              CoTaskMemFree((LPVOID)*(v11 - 1));
              v11 += 5;
              v17 = v11;
              ++StackCookie_4;
            }
            while ( StackCookie_4 < v24 );
            v9 = v20;
          }
          v10 = v9 == 0;
        }
      }
      while ( v10 );
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      v8 = 1;
    }
    v4 = (int *)a3;
    v6 = v23;
  }
  *v4 &= v25;
  v14 = *v4;
  if ( !v6 || (v14 & v6) != 0 )
    return v6;
  if ( (v14 & 1) == 0 )
  {
    if ( (v14 & 2) != 0 )
      return 2;
    else
      return *v4 & 4;
  }
  return v8;
}
