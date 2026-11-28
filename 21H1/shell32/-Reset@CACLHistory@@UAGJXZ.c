/*
 * XREFs of ?Reset@CACLHistory@@UAGJXZ @ 0x69BA7270
 * Callers:
 *     ?Clone@CACLHistory@@UAGJPAPAUIEnumString@@@Z @ 0x69BA7070 (-Clone@CACLHistory@@UAGJPAPAUIEnumString@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

HRESULT __stdcall CACLHistory::Reset(CACLHistory *this)
{
  HRESULT Instance; // edi
  _DWORD *v2; // esi
  int v3; // ecx
  int v4; // eax

  Instance = 0;
  v2 = (_DWORD *)((char *)this + 8);
  if ( *((_DWORD *)this + 2)
    || (Instance = CoCreateInstance(
                     &CLSID_CUrlHistory,
                     0,
                     1u,
                     &_GUID_3c374a41_bae4_11cf_bf7d_00aa006946ee,
                     (LPVOID *)this + 2),
        Instance >= 0) )
  {
    if ( *v2 )
    {
      v3 = *((_DWORD *)this + 3);
      v4 = v3
         ? (*(int (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 20))(
             *(_DWORD *)(*(_DWORD *)v3 + 20),
             *((_DWORD *)this + 3))
         : (*(int (__thiscall **)(_DWORD, _DWORD, char *))(*(_DWORD *)*v2 + 28))(
             *(_DWORD *)(*(_DWORD *)*v2 + 28),
             *v2,
             (char *)this + 12);
      Instance = v4;
      if ( v4 >= 0 )
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int))(**((_DWORD **)this + 3) + 28))(
          *(_DWORD *)(**((_DWORD **)this + 3) + 28),
          *((_DWORD *)this + 3),
          0,
          786432);
    }
  }
  if ( *((_DWORD *)this + 4) )
  {
    CoTaskMemFree(*((LPVOID *)this + 4));
    *((_DWORD *)this + 4) = 0;
  }
  return Instance;
}
