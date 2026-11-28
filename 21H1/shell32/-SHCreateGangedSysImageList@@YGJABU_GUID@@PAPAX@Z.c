/*
 * XREFs of ?SHCreateGangedSysImageList@@YGJABU_GUID@@PAPAX@Z @ 0x699523BD
 * Callers:
 *     _SHDefExtractIconW@24 @ 0x69920FD0 (_SHDefExtractIconW@24.c)
 *     _SHGetImageList@12 @ 0x69952310 (_SHGetImageList@12.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     __GetProcFromComCtl32@8 @ 0x6995255B (__GetProcFromComCtl32@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __fastcall SHCreateGangedSysImageList(int a1, _DWORD *a2)
{
  int (__thiscall *v2)(_DWORD, GUID *, _DWORD, GUID *, void **); // esi
  int v3; // edi
  int (__thiscall *v4)(_DWORD, void *, _DWORD, int, int, _DWORD, int); // ebx
  int v5; // edi
  int v6; // esi
  int v7; // eax
  unsigned int v11; // [esp+10h] [ebp-28h]
  void *v12; // [esp+14h] [ebp-24h] BYREF
  void *v13; // [esp+18h] [ebp-20h] BYREF
  _DWORD v14[6]; // [esp+1Ch] [ebp-1Ch] BYREF

  *a2 = 0;
  v2 = (int (__thiscall *)(_DWORD, GUID *, _DWORD, GUID *, void **))dword_69D42D7C;
  v11 = 0;
  if ( dword_69D42D7C == -1 )
  {
    _GetProcFromComCtl32(&dword_69D42D7C, "ImageList_CoCreateInstance");
    v2 = (int (__thiscall *)(_DWORD, GUID *, _DWORD, GUID *, void **))dword_69D42D7C;
  }
  if ( v2 )
    v3 = v2(v2, &CLSID_GangImageList, 0, &_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, &v13);
  else
    v3 = -2147467259;
  if ( v3 >= 0 )
  {
    v4 = *(int (__thiscall **)(_DWORD, void *, _DWORD, int, int, _DWORD, int))(*(_DWORD *)v13 + 164);
    v5 = *(_DWORD *)Global_WindowsStorage_ccIcon() | 0x20001;
    v6 = *(_DWORD *)(Global_WindowsStorage_Untyped_rgshil() + 28);
    v7 = Global_WindowsStorage_Untyped_rgshil();
    v3 = v4(v4, v13, *(_DWORD *)(v7 + 24), v6, v5, 0, 32);
    if ( v3 >= 0 )
    {
      v3 = (**(int (__thiscall ***)(_DWORD, void *, GUID *, void **))v13)(
             **(_DWORD **)v13,
             v13,
             &_GUID_5a849419_bda3_4a7a_8e89_115f51917094,
             &v12);
      if ( v3 >= 0 )
      {
        do
        {
          v14[v11] = *(_DWORD *)(v11 * 4 + Global_WindowsStorage_Untyped_rgshil());
          ++v11;
        }
        while ( v11 < 6 );
        v3 = (*(int (__thiscall **)(_DWORD, void *, int, _DWORD *))(*(_DWORD *)v12 + 12))(
               *(_DWORD *)(*(_DWORD *)v12 + 12),
               v12,
               6,
               v14);
        if ( v3 >= 0 )
          v3 = (**(int (__thiscall ***)(_DWORD, void *, int, _DWORD *))v12)(**(_DWORD **)v12, v12, a1, a2);
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v12 + 8))(*(_DWORD *)(*(_DWORD *)v12 + 8), v12);
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v13 + 8))(*(_DWORD *)(*(_DWORD *)v13 + 8), v13);
  }
  return v3;
}
