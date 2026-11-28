/*
 * XREFs of ?_MergeFilterCollection@CFilterControl@@AAEJPAUIObjectCollection@@@Z @ 0x69A5478D
 * Callers:
 *     ?SetFilterCollection@CFilterControl@@UAGJW4SFCFLAGS@@PAUIObjectCollection@@@Z @ 0x69A536C0 (-SetFilterCollection@CFilterControl@@UAGJW4SFCFLAGS@@PAUIObjectCollection@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_AreFilterWorkerItemsEqual@CFilterControl@@AAEHPAUIFilterWorkerItem@@0@Z @ 0x69A5395E (-_AreFilterWorkerItemsEqual@CFilterControl@@AAEHPAUIFilterWorkerItem@@0@Z.c)
 *     ?_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z @ 0x69A5446D (-_InsertFilterWorkerItem@CFilterControl@@AAEJHPAUIFilterWorkerItem@@PBG@Z.c)
 */

int __thiscall CFilterControl::_MergeFilterCollection(CFilterControl *this, IUnknown *a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  int inserted; // edi
  unsigned int v6; // eax
  unsigned int v7; // ecx
  const unsigned __int16 *v8; // ecx
  CFilterControl *v9; // ecx
  BOOL v11; // [esp+8h] [ebp-2Ch]
  IUnknown **ppunk; // [esp+Ch] [ebp-28h]
  int v13; // [esp+14h] [ebp-20h]
  CFilterControl *v14; // [esp+18h] [ebp-1Ch]
  struct IFilterWorkerItem *v15; // [esp+1Ch] [ebp-18h] BYREF
  struct IFilterWorkerItem *v16; // [esp+20h] [ebp-14h] BYREF
  unsigned int v17; // [esp+24h] [ebp-10h] BYREF
  unsigned int v18; // [esp+28h] [ebp-Ch] BYREF
  unsigned int v19; // [esp+2Ch] [ebp-8h] BYREF

  v3 = 0;
  v4 = *((_DWORD *)this + 10);
  inserted = 0;
  v14 = this;
  if ( v4 )
  {
    v19 = 0;
    ppunk = (IUnknown **)((char *)this + 96);
    if ( *((_DWORD *)this + 24) )
    {
      inserted = (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(**((_DWORD **)this + 24) + 12))(
                   *(_DWORD *)(**((_DWORD **)this + 24) + 12),
                   *((_DWORD *)this + 24),
                   &v19);
      v4 = *((_DWORD *)v14 + 10);
    }
    (*(void (__thiscall **)(_DWORD, int, int, _DWORD, unsigned int *))(*(_DWORD *)v4 + 36))(
      *(_DWORD *)(*(_DWORD *)v4 + 36),
      v4,
      1,
      0,
      &v18);
    v6 = v18;
    if ( v18 > v19 )
    {
      do
      {
        (*(void (__thiscall **)(_DWORD, _DWORD, int, unsigned int))(**((_DWORD **)v14 + 10) + 20))(
          *(_DWORD *)(**((_DWORD **)v14 + 10) + 20),
          *((_DWORD *)v14 + 10),
          1,
          v6 - 1);
        v6 = v18 - 1;
        v18 = v6;
      }
      while ( v6 > v19 );
      v3 = 0;
    }
    if ( inserted >= 0 )
    {
      inserted = ((int (__thiscall *)(HRESULT (__cdecl *)(IUnknown *__hidden, const IID *, void **), IUnknown *, unsigned int *))a2->__vftable[1].QueryInterface)(
                   a2->__vftable[1].QueryInterface,
                   a2,
                   &v17);
      v13 = 0;
      v7 = 0;
      if ( inserted >= 0 )
      {
        do
        {
          if ( v7 >= v17 )
            break;
          inserted = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int, GUID *, struct IFilterWorkerItem **))a2->__vftable[1].AddRef)(
                       a2->__vftable[1].AddRef,
                       a2,
                       v7,
                       &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                       &v16);
          if ( inserted >= 0 )
          {
            if ( v3 >= v19 )
              goto LABEL_16;
            inserted = ((int (__thiscall *)(ULONG (__cdecl *)(IUnknown *__hidden), IUnknown *, unsigned int, GUID *, struct IFilterWorkerItem **))(*ppunk)->__vftable[1].AddRef)(
                         (*ppunk)->__vftable[1].AddRef,
                         *ppunk,
                         v3,
                         &_GUID_7d92f390_a3d8_49ae_a962_7a56d38d43ab,
                         &v15);
            if ( inserted >= 0 )
            {
              v11 = CFilterControl::_AreFilterWorkerItemsEqual(v9, v15, v16);
              if ( !v11 )
                (*(void (__thiscall **)(_DWORD, _DWORD, int, unsigned int))(**((_DWORD **)v14 + 10) + 20))(
                  *(_DWORD *)(**((_DWORD **)v14 + 10) + 20),
                  *((_DWORD *)v14 + 10),
                  1,
                  v3);
              ++v3;
              (*(void (__thiscall **)(_DWORD, struct IFilterWorkerItem *))(*(_DWORD *)v15 + 8))(
                *(_DWORD *)(*(_DWORD *)v15 + 8),
                v15);
              if ( !v11 )
LABEL_16:
                inserted = CFilterControl::_InsertFilterWorkerItem(v14, v13, v16, v8);
            }
            (*(void (__thiscall **)(_DWORD, struct IFilterWorkerItem *))(*(_DWORD *)v16 + 8))(
              *(_DWORD *)(*(_DWORD *)v16 + 8),
              v16);
          }
          v7 = ++v13;
        }
        while ( inserted >= 0 );
        if ( inserted >= 0 )
        {
          IUnknown_Set(ppunk, a2);
          *((_DWORD *)v14 + 28) = 1;
        }
      }
    }
  }
  return inserted;
}
