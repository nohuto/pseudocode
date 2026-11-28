/*
 * XREFs of ?_GetOrCreate@CAssocListBase@@AAEJIABU_GUID@@PAPAX@Z @ 0x69AC2337
 * Callers:
 *     ?GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z @ 0x69AC0561 (-GetAssoc@CAssocListBase@@QAEJIABU_GUID@@PAPAX@Z.c)
 *     ?GetCurrent@CAssocListBaseEnum@CAssocListBase@@UAGJABU_GUID@@PAPAX@Z @ 0x69AC0650 (-GetCurrent@CAssocListBaseEnum@CAssocListBase@@UAGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

int __thiscall CAssocListBase::_GetOrCreate(CAssocListBase *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v4; // edi
  int v5; // ebx
  int v6; // eax
  _DWORD *v7; // edx
  _DWORD *v8; // eax
  _DWORD *v10; // [esp-Ch] [ebp-1Ch]
  const struct _GUID *v11; // [esp-8h] [ebp-18h]
  void **v12; // [esp-4h] [ebp-14h]

  v4 = 12 * a2;
  v5 = -2147023741;
  *a4 = 0;
  v6 = *((_DWORD *)this + 4);
  v7 = *(_DWORD **)(v6 + 12 * a2 + 8);
  if ( v7 )
  {
    v12 = a4;
    v8 = (_DWORD *)*v7;
    v11 = a3;
    v10 = v7;
    return ((int (__thiscall *)(_DWORD, _DWORD *, const struct _GUID *, void **))*v8)(*v8, v10, v11, v12);
  }
  if ( !*(_BYTE *)(v6 + v4 + 4) )
  {
    *(_BYTE *)(v6 + v4 + 4) = 1;
    if ( (*(int (__thiscall **)(CAssocListBase *, _DWORD, GUID *, unsigned int))(*(_DWORD *)this + 24))(
           this,
           *(_DWORD *)(*((_DWORD *)this + 4) + 12 * a2),
           &_GUID_00000000_0000_0000_c000_000000000046,
           12 * a2 + *((_DWORD *)this + 4) + 8) >= 0 )
    {
      v12 = a4;
      v11 = a3;
      v10 = *(_DWORD **)(*((_DWORD *)this + 4) + v4 + 8);
      v8 = (_DWORD *)*v10;
      return ((int (__thiscall *)(_DWORD, _DWORD *, const struct _GUID *, void **))*v8)(*v8, v10, v11, v12);
    }
  }
  return v5;
}
