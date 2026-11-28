/*
 * XREFs of ?SaveShellLink@CPinList@@QAEJPAVPINENTRY@@PAUIStream@@@Z @ 0x69C3A942
 * Callers:
 *     ?ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z @ 0x69C396F0 (-ILWriteCallback@CPinList@@CGHPAVPINENTRY@@PAUILWRITEINFO@1@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

HRESULT __thiscall CPinList::SaveShellLink(CPinList *this, struct PINENTRY *a2, struct IStream *pstm)
{
  IStream_vtbl *v3; // eax
  HRESULT v4; // edi
  int (__thiscall *v5)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD); // ecx
  void *v7; // [esp+10h] [ebp-1Ch] BYREF
  unsigned int v8[2]; // [esp+14h] [ebp-18h] BYREF
  unsigned int v9[2]; // [esp+1Ch] [ebp-10h] BYREF
  unsigned int pv; // [esp+24h] [ebp-8h] BYREF

  v7 = this;
  if ( *((_DWORD *)a2 + 1) )
  {
    v3 = pstm->__vftable;
    pv = 0;
    v7 = 0;
    v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))v3->Seek)(
           v3->Seek,
           pstm,
           0,
           0,
           1,
           v9);
    if ( v4 >= 0 )
    {
      v4 = IStream_Write(pstm, &pv, 4u);
      if ( v4 >= 0 )
      {
        v4 = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))a2 + 1))(
               ***((_DWORD ***)a2 + 1),
               *((_DWORD *)a2 + 1),
               &_GUID_00000109_0000_0000_c000_000000000046,
               &v7);
        if ( v4 >= 0 )
        {
          v4 = (*(int (__thiscall **)(_DWORD, void *, struct IStream *, int))(*(_DWORD *)v7 + 24))(
                 *(_DWORD *)(*(_DWORD *)v7 + 24),
                 v7,
                 pstm,
                 1);
          if ( v4 >= 0 )
          {
            v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, _DWORD, _DWORD, int, unsigned int *))pstm->Seek)(
                   pstm->Seek,
                   pstm,
                   0,
                   0,
                   1,
                   v8);
            if ( v4 >= 0 )
            {
              v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, unsigned int, _DWORD, _DWORD))pstm->Seek)(
                     pstm->Seek,
                     pstm,
                     v9[0],
                     v9[1],
                     0,
                     0);
              if ( v4 >= 0 )
              {
                pv = v8[0] - v9[0] - 4;
                v4 = IStream_Write(pstm, &pv, 4u);
                if ( v4 >= 0 )
                  v4 = ((int (__thiscall *)(HRESULT (__cdecl *)(IStream *__hidden, LARGE_INTEGER, DWORD, ULARGE_INTEGER *), struct IStream *, unsigned int, unsigned int, _DWORD, _DWORD))pstm->Seek)(
                         pstm->Seek,
                         pstm,
                         v8[0],
                         v8[1],
                         0,
                         0);
              }
            }
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v7 + 8))(*(_DWORD *)(*(_DWORD *)v7 + 8), v7);
        }
      }
    }
  }
  else
  {
    v4 = IStream_Write(pstm, (char *)a2 + 16, 4u);
    if ( v4 >= 0 )
    {
      if ( *((_DWORD *)a2 + 4) )
      {
        v5 = *(int (__thiscall **)(_DWORD, _DWORD, _DWORD, _DWORD, _DWORD, _DWORD))(**((_DWORD **)v7 + 1) + 20);
        v4 = v5(v5, *((_DWORD *)v7 + 1), *((_DWORD *)a2 + 2), *((_DWORD *)a2 + 3), 0, 0);
        if ( v4 >= 0 )
          return IStream_Copy(*((IStream **)v7 + 1), pstm, *((_DWORD *)a2 + 4));
      }
    }
  }
  return v4;
}
