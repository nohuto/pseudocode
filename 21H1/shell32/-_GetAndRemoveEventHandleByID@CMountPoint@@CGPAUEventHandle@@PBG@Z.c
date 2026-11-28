/*
 * XREFs of ?_GetAndRemoveEventHandleByID@CMountPoint@@CGPAUEventHandle@@PBG@Z @ 0x69C22298
 * Callers:
 *     ?_VolumeRemoved@CMountPoint@@CGJPBG@Z @ 0x69C228F2 (-_VolumeRemoved@CMountPoint@@CGJPBG@Z.c)
 * Callees:
 *     _DPA_DeletePtr@8 @ 0x69958190 (_DPA_DeletePtr@8.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

const WCHAR *__usercall CMountPoint::_GetAndRemoveEventHandleByID@<eax>(const WCHAR *a1@<ecx>, int a2@<esi>)
{
  const WCHAR *v3; // edi
  int *v4; // esi
  int v5; // esi
  int v6; // eax
  const WCHAR *Ptr; // eax
  int v8; // eax
  INT_PTR v10; // [esp-8h] [ebp-10h]

  v3 = 0;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 140) )
  {
    HIDWORD(v10) = a2;
    v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 140);
    if ( v4 )
      v5 = *v4;
    else
      v5 = 0;
    while ( --v5 >= 0 )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint();
      LODWORD(v10) = v5;
      Ptr = (const WCHAR *)g_pfn_DPA_GetPtr(*(HDPA *)(v6 + 140), v10);
      v3 = Ptr;
      if ( Ptr )
      {
        if ( !StrCmpIW(Ptr, a1) )
        {
          v8 = Global_WindowsStorage_Untyped_MountPoint();
          g_pfn_DPA_DeletePtr(*(HDPA *)(v8 + 140), v5);
          return v3;
        }
        v3 = 0;
      }
    }
  }
  return v3;
}
