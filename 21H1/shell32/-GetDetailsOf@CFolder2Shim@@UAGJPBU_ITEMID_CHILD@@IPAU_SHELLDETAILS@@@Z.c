/*
 * XREFs of ?GetDetailsOf@CFolder2Shim@@UAGJPBU_ITEMID_CHILD@@IPAU_SHELLDETAILS@@@Z @ 0x69BFFDB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_EnsureCallback@CFolder2Shim@@AAEJXZ @ 0x69C00050 (-_EnsureCallback@CFolder2Shim@@AAEJXZ.c)
 */

int __stdcall CFolder2Shim::GetDetailsOf(CFolder2Shim *this, uintptr_t a2, struct _SHELLDETAILS *a3)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  size_t v7; // [esp-4h] [ebp-134h]
  uintptr_t StackCookie; // [esp+Ch] [ebp-124h] BYREF
  _BYTE v9[280]; // [esp+14h] [ebp-11Ch] BYREF

  v3 = -2147467259;
  v4 = *((_DWORD *)this + 5);
  if ( v4 )
    return (*(int (__thiscall **)(_DWORD, int, _DWORD, _DWORD, struct _SHELLDETAILS *))(*(_DWORD *)v4 + 12))(
             *(_DWORD *)(*(_DWORD *)v4 + 12),
             v4,
             a2,
             HIDWORD(a2),
             a3);
  if ( *((_DWORD *)this + 6) || CFolder2Shim::_EnsureCallback(this) >= 0 )
  {
    LODWORD(v7) = 276;
    memset(v9, 0, v7);
    v5 = *((_DWORD *)this + 6);
    HIDWORD(StackCookie) = a2;
    v3 = (*(int (__thiscall **)(_DWORD, int, int, _DWORD, char *))(*(_DWORD *)v5 + 12))(
           *(_DWORD *)(*(_DWORD *)v5 + 12),
           v5,
           23,
           HIDWORD(a2),
           (char *)&StackCookie + 4);
    if ( v3 >= 0 )
      qmemcpy(a3, v9, sizeof(struct _SHELLDETAILS));
  }
  return v3;
}
