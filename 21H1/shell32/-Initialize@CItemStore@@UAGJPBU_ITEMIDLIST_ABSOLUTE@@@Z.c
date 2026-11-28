/*
 * XREFs of ?Initialize@CItemStore@@UAGJPBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x69B968F0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z @ 0x698CD9BB (-CRefCountedCriticalSection_CreateInstance@@YGJPAPAUICriticalSection@@@Z.c)
 *     _DSA_Create@8 @ 0x699165C0 (_DSA_Create@8.c)
 *     ?SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z @ 0x69957C1F (-SHILClone@@YGJPBU_ITEMIDLIST_RELATIVE@@PAPAU1@@Z.c)
 *     _Pidl_Set@8 @ 0x69961D96 (_Pidl_Set@8.c)
 */

HRESULT __userpurge CItemStore::Initialize@<eax>(int a1@<esi>, CItemStore *this, ITEMIDLIST *a3)
{
  int v3; // ecx
  HRESULT FreeThreadedMarshaler; // edi
  HDSA v5; // eax

  v3 = *((_DWORD *)this + 6);
  if ( v3 )
  {
    (*(void (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 12))(
      *(_DWORD *)(*(_DWORD *)v3 + 12),
      *((_DWORD *)this + 6));
    FreeThreadedMarshaler = Pidl_Set((volatile __int32 *)this + 5, a3) ? 0 : -2147024882;
    (*(void (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 6) + 16))(
      *(_DWORD *)(**((_DWORD **)this + 6) + 16),
      *((_DWORD *)this + 6));
  }
  else
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)this, (LPUNKNOWN *)this + 4);
    if ( FreeThreadedMarshaler >= 0 )
    {
      v5 = DSA_Create(48, 256);
      *((_DWORD *)this + 7) = v5;
      if ( v5 )
      {
        FreeThreadedMarshaler = CRefCountedCriticalSection_CreateInstance((void **)this + 6);
        if ( FreeThreadedMarshaler >= 0 )
          return SHILClone((_DWORD *)this + 5, &a3->mkid.cb, a1);
      }
      else
      {
        return -2147024882;
      }
    }
  }
  return FreeThreadedMarshaler;
}
