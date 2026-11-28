/*
 * XREFs of ?_GetMountPointForFolderFromCache@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BDDE4
 * Callers:
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x1803BDC58 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

__int64 __fastcall CMountPoint::_GetMountPointForFolderFromCache(LPCWSTR lpString2, struct CMtPtLocal **a2)
{
  volatile signed __int32 *v4; // rbx
  __int64 v5; // rcx
  int *v6; // r8
  int v7; // esi
  int i; // edi
  __int64 v9; // rax
  PVOID Ptr; // rax
  __int64 result; // rax

  *a2 = 0LL;
  v4 = 0LL;
  v6 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 240);
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0;
  for ( i = 0; i < v7; ++i )
  {
    v9 = Global_WindowsStorage_Untyped_MountPoint(v5);
    Ptr = g_pfn_DPA_GetPtr(*(HDPA *)(v9 + 240), i);
    v4 = (volatile signed __int32 *)Ptr;
    if ( Ptr )
    {
      if ( !lstrcmpiW((LPCWSTR)Ptr + 26, lpString2) )
        break;
      v4 = 0LL;
    }
  }
  result = 2147500037LL;
  if ( v4 )
  {
    *a2 = (struct CMtPtLocal *)v4;
    _InterlockedIncrement(v4 + 12);
    return 0LL;
  }
  return result;
}
