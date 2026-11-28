/*
 * XREFs of ?_GetMountPointsForVolume@CMountPoint@@CGJPBGPAU_DPA@@@Z @ 0x699759FD
 * Callers:
 *     ?_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z @ 0x69975324 (-_MediaArrivalRemovalHelper@CMountPoint@@CGJPBGH@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QAEXXZ @ 0x698FCF19 (-Enter@CCritSecDelayInitBase@@QAEXXZ.c)
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __fastcall CMountPoint::_GetMountPointsForVolume(const WCHAR *a1, struct _DPA *a2)
{
  _RTL_CRITICAL_SECTION *v2; // eax
  int v3; // esi
  unsigned int v4; // ebx
  unsigned int v5; // edi
  int v6; // eax
  bool v7; // zf
  _DWORD *v8; // eax
  int v9; // eax
  int v10; // eax
  PWSTR v11; // eax
  PWSTR v12; // edi
  _RTL_CRITICAL_SECTION *v13; // eax
  _RTL_CRITICAL_SECTION *v14; // eax
  int *v15; // edi
  int v16; // edi
  _RTL_CRITICAL_SECTION *v17; // eax
  int v19; // eax
  const WCHAR *Ptr; // eax
  const WCHAR *v21; // ebx
  int v22; // eax
  PWSTR v23; // eax
  PWSTR v24; // ebx
  INT_PTR v25; // [esp-4h] [ebp-1Ch]
  _DWORD *v26; // [esp+Ch] [ebp-Ch]

  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v2 + 1);
  v3 = 0;
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = Global_WindowsStorage_Untyped_MountPoint() + 148;
    if ( v4 <= 0x19 )
    {
      v7 = v5 + v6 == 0;
      v8 = (_DWORD *)(v5 + v6);
      v26 = v8;
      if ( !v7 )
      {
        v9 = *v8;
        if ( v9 )
        {
          v10 = *(_DWORD *)(v9 + 556);
          if ( v10 )
          {
            if ( !lstrcmpiW(*(LPCWSTR *)(v10 + 96), a1) )
              break;
          }
        }
      }
    }
    v5 += 20;
    ++v4;
    if ( v5 >= 0x208 )
      goto LABEL_12;
  }
  v11 = StrDupW((PCWSTR)(*v26 + 32));
  v12 = v11;
  if ( v11 && DPA_InsertPtr(a2, 0x7FFFFFFF, v11) == -1 )
    LocalFree(v12);
LABEL_12:
  v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v13 + 1);
  v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  CCritSecDelayInitBase::Enter(v14);
  v15 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 136);
  if ( v15 )
    v16 = *v15;
  else
    v16 = 0;
  if ( v16 > 0 )
  {
    do
    {
      v19 = Global_WindowsStorage_Untyped_MountPoint();
      LODWORD(v25) = v3;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v19 + 136), v25);
      v21 = Ptr;
      if ( Ptr )
      {
        v22 = *((_DWORD *)Ptr + 139);
        if ( v22 )
        {
          if ( !lstrcmpiW(*(LPCWSTR *)(v22 + 96), a1) )
          {
            v23 = StrDupW(v21 + 16);
            v24 = v23;
            if ( v23 )
            {
              if ( DPA_InsertPtr(a2, 0x7FFFFFFF, v23) == -1 )
                LocalFree(v24);
            }
          }
        }
      }
      ++v3;
    }
    while ( v3 < v16 );
  }
  v17 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_Untyped_MountPoint();
  LeaveCriticalSection(v17);
  return 0;
}
