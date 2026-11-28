/*
 * XREFs of ?_GetMountPointForFolderFromCache@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B9381F
 * Callers:
 *     ?_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z @ 0x69B936DB (-_GetMountPointForFolder@CMountPoint@@CGJPBGPAPAVCMtPtLocal@@@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __fastcall CMountPoint::_GetMountPointForFolderFromCache(const WCHAR *a1, const WCHAR **a2)
{
  const WCHAR *v2; // esi
  int *v3; // ebx
  int v4; // ebx
  int i; // edi
  int v6; // eax
  const WCHAR *Ptr; // eax
  int result; // eax
  INT_PTR v9; // [esp-4h] [ebp-18h]

  v2 = 0;
  *a2 = 0;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 136);
  if ( v3 )
    v4 = *v3;
  else
    v4 = 0;
  for ( i = 0; i < v4; ++i )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint();
    LODWORD(v9) = i;
    Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 136), v9);
    v2 = Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW(Ptr + 16, a1) )
        break;
      v2 = 0;
    }
  }
  result = -2147467259;
  if ( v2 )
  {
    *a2 = v2;
    _InterlockedIncrement((volatile signed __int32 *)v2 + 7);
    return 0;
  }
  return result;
}
