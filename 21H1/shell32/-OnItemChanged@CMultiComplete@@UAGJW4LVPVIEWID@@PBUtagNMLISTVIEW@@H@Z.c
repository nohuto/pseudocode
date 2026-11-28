/*
 * XREFs of ?OnItemChanged@CMultiComplete@@UAGJW4LVPVIEWID@@PBUtagNMLISTVIEW@@H@Z @ 0x69C3D710
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _DSA_GetItemPtr@8 @ 0x69956680 (_DSA_GetItemPtr@8.c)
 */

int __userpurge CMultiComplete::OnItemChanged@<eax>(int a1@<edi>, int a2@<esi>, int a3, int a4, int a5, int a6)
{
  int v6; // esi
  int v8; // [esp+4h] [ebp-4h]

  if ( *(_DWORD *)(a3 + 24) )
  {
    if ( a4 == 1 && (*(_BYTE *)(a5 + 28) & 8) != 0 )
    {
      v8 = *(_DWORD *)(a5 + 20);
      if ( (((unsigned __int8)v8 ^ *(_BYTE *)(a5 + 24)) & 2) != 0 )
      {
        g_pfn_DSA_GetItemPtr(*(HDSA *)(a3 + 100), *(_DWORD *)(a5 + 12));
        (*(void (__thiscall **)(_DWORD, _DWORD, _DWORD, int, int))(**(_DWORD **)(a3 + 24) + 28))(
          *(_DWORD *)(**(_DWORD **)(a3 + 24) + 28),
          *(_DWORD *)(a3 + 24),
          0,
          a1,
          a2);
        v6 = **(_DWORD **)(a3 + 24);
        if ( (v8 & 2) != 0 )
          (*(void (__thiscall **)(_DWORD))(v6 + 20))(*(_DWORD *)(v6 + 20));
        else
          (*(void (__thiscall **)(_DWORD))(v6 + 24))(*(_DWORD *)(v6 + 24));
      }
    }
  }
  return 0;
}
