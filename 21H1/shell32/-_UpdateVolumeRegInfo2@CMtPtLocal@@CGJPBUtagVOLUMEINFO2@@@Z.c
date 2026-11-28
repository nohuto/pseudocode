/*
 * XREFs of ?_UpdateVolumeRegInfo2@CMtPtLocal@@CGJPBUtagVOLUMEINFO2@@@Z @ 0x69976407
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z @ 0x69975C68 (-_VolumeAddedOrUpdated@CMountPoint@@CGJHPAUtagVOLUMEINFO2@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CMtPtLocal::_UpdateVolumeRegInfo2(char *this)
{
  int v2; // eax
  int (__thiscall *v3)(int, char *, const wchar_t *, char **, int *); // esi
  int v4; // eax
  int v5; // eax
  void *v6; // ebx
  int v7; // eax
  int v9; // edi
  char *v10; // [esp-10h] [ebp-2Ch]
  int v11; // [esp-Ch] [ebp-28h]
  int v12; // [esp+Ch] [ebp-10h] BYREF
  void *v13; // [esp+10h] [ebp-Ch] BYREF
  char *v14; // [esp+14h] [ebp-8h] BYREF

  v2 = Global_WindowsStorage_Untyped_MountPoint();
  v12 = 4;
  v3 = *(int (__thiscall **)(int, char *, const wchar_t *, char **, int *))(*(_DWORD *)(v2 + 868) + 44);
  v13 = this + 622;
  v4 = v3(v2 + 868, this + 622, L"Generation", &v14, &v12);
  v14 = v4 != 0 ? v14 + 1 : (char *)1;
  v5 = Global_WindowsStorage_Untyped_MountPoint();
  v11 = *(_DWORD *)this;
  v10 = this;
  v6 = v13;
  if ( (*(int (__thiscall **)(int, void *, const wchar_t *, char *, int, int, int))(*(_DWORD *)(v5 + 840) + 40))(
         v5 + 840,
         v13,
         L"Data",
         v10,
         v11,
         3,
         1) )
  {
    v7 = Global_WindowsStorage_Untyped_MountPoint();
    v13 = v14;
    if ( (*(int (__thiscall **)(int, void *, const wchar_t *, void **, int, int, int))(*(_DWORD *)(v7 + 840) + 40))(
           v7 + 840,
           v6,
           L"Generation",
           &v13,
           4,
           4,
           -1) )
    {
      return 0;
    }
  }
  v9 = Global_WindowsStorage_Untyped_MountPoint() + 840;
  (*(void (__thiscall **)(int, void *))(*(_DWORD *)v9 + 16))(v9, v6);
  return -2147467259;
}
