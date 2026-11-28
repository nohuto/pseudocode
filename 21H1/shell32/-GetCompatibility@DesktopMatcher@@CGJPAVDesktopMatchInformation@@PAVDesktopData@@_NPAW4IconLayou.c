/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@CGJPAVDesktopMatchInformation@@PAVDesktopData@@_NPAW4IconLayoutCompatibility@@PA_N@Z @ 0x69979620
 * Callers:
 *     ?CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInformation@@@Z @ 0x6994ECB0 (-CalculateDesktopMatchInformation@DesktopMatcher@@CGJPBVDesktopDictionary@@PAVDesktopMatchInform.c)
 * Callees:
 *     ?GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z @ 0x69939562 (-GetWorkspace@DesktopData@@QBEJIPAPAVWorkspaceData@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979A2C (-GetMonitorIndexMapForReLink@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformat.c)
 *     ?GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69979BEB (-GetCompatibilityForNewDesktop@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility.c)
 *     ?GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInformation@@PAUMatchingWorkspaceMapping@@IPA_N@Z @ 0x69979CCC (-GetMonitorIndexMapForNewDesktop@DesktopIconLayoutMapper@@SGJPBVDesktopData@@PBVDesktopMatchInfo.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PBVDesktopMatchInformation@@@Z @ 0x69D0DBA5 (-GetCompatibilityForRelink@DesktopMatcher@@CGJPBVWorkspaceData@@0PAW4IconLayoutCompatibility@@PB.c)
 *     ?CountOutOfOrderMapEntries@@YGIPBUMatchingWorkspaceMapping@@I@Z @ 0x69D0DD7A (-CountOutOfOrderMapEntries@@YGIPBUMatchingWorkspaceMapping@@I@Z.c)
 */

int __userpurge DesktopMatcher::GetCompatibility@<eax>(
        DesktopData *a1@<edx>,
        int a2@<ecx>,
        struct DesktopMatchInformation *a3,
        struct DesktopData *a4,
        bool *a5,
        enum IconLayoutCompatibility *a6,
        bool *a7)
{
  DesktopData *v8; // eax
  bool v9; // cl
  const struct DesktopMatchInformation *v10; // edi
  unsigned int v11; // eax
  char *v12; // edx
  bool v13; // zf
  const struct DesktopMatchInformation *v14; // eax
  bool v15; // cl
  void *v16; // eax
  const struct DesktopData *v17; // eax
  const struct DesktopData *v18; // esi
  int MonitorIndexMapForReLink; // edi
  const struct DesktopMatchInformation *v20; // edx
  unsigned int *v21; // edi
  unsigned int v22; // eax
  _DWORD *v23; // ecx
  int v24; // ecx
  unsigned int *v25; // esi
  const struct WorkspaceData *v26; // ecx
  int v27; // eax
  const struct WorkspaceData *v28; // ecx
  HANDLE ProcessHeap; // eax
  bool v31; // ch
  int v32; // eax
  bool v33; // cl
  bool v34; // al
  char *v35; // edi
  bool v36; // cl
  unsigned int v37; // eax
  unsigned int v38; // edi
  unsigned int v39; // eax
  int v40; // eax
  HANDLE v41; // eax
  size_t v42; // [esp-4h] [ebp-68h]
  void *v43; // [esp-4h] [ebp-68h]
  enum IconLayoutCompatibility *v44; // [esp+0h] [ebp-64h]
  const struct MatchingWorkspaceMapping *v45; // [esp+0h] [ebp-64h]
  char *v46; // [esp+4h] [ebp-60h]
  const struct DesktopMatchInformation *v47; // [esp+4h] [ebp-60h]
  unsigned int v48; // [esp+4h] [ebp-60h]
  int v49; // [esp+8h] [ebp-5Ch]
  unsigned int v50; // [esp+20h] [ebp-44h]
  unsigned int *Size; // [esp+24h] [ebp-40h]
  unsigned int Size_4; // [esp+28h] [ebp-3Ch]
  char *v54; // [esp+30h] [ebp-34h]
  const struct DesktopMatchInformation *v55; // [esp+34h] [ebp-30h]
  int v56; // [esp+38h] [ebp-2Ch] BYREF
  int v57; // [esp+3Ch] [ebp-28h]
  LPVOID lpMem; // [esp+40h] [ebp-24h]
  char v59; // [esp+46h] [ebp-1Eh] BYREF
  char v60; // [esp+47h] [ebp-1Dh] BYREF
  struct WorkspaceData *v61; // [esp+48h] [ebp-1Ch] BYREF
  struct WorkspaceData *v62; // [esp+4Ch] [ebp-18h] BYREF
  const struct DesktopData *v63; // [esp+50h] [ebp-14h]
  int v64; // [esp+60h] [ebp-4h]

  Size_4 = 0;
  *a5 = 0;
  v8 = (DesktopData *)*((_DWORD *)a1 + 13);
  v9 = !v8 || v8 == a1;
  v10 = (const struct DesktopMatchInformation *)*((_DWORD *)a1 + 6);
  v55 = v10;
  v11 = *(_DWORD *)(*(_DWORD *)(a2 + 4) + 24);
  if ( (unsigned int)v10 <= v11 )
    v12 = (char *)(v11 - (_DWORD)v10);
  else
    v12 = (char *)v10 - v11;
  v54 = v12;
  if ( !v9 )
    return 0;
  switch ( *(_DWORD *)(a2 + 12) )
  {
    case 0:
      v13 = v12 == 0;
      goto LABEL_13;
    case 1:
      v14 = (const struct DesktopMatchInformation *)(v11 - 1);
      goto LABEL_12;
    case 2:
      v14 = (const struct DesktopMatchInformation *)(v11 + 1);
LABEL_12:
      v13 = v10 == v14;
LABEL_13:
      v15 = v13;
      goto LABEL_14;
    case 3:
      if ( (unsigned int)v10 >= v11 )
        return 0;
      goto LABEL_15;
    case 4:
      v15 = (unsigned int)v10 > v11;
LABEL_14:
      if ( !v15 )
        return 0;
LABEL_15:
      v57 = 100;
      v59 = 0;
      v16 = operator new[](
              (12 * (unsigned __int64)(unsigned int)v10) >> 32 != 0 ? -1 : 12 * (_DWORD)v10,
              (const struct std::nothrow_t *)&std::nothrow);
      lpMem = v16;
      if ( v16 )
      {
        LODWORD(v42) = (12 * (unsigned __int64)(unsigned int)v10) >> 32 != 0 ? -1 : 12 * (_DWORD)v10;
        memset(v16, 0, v42);
        v17 = (const struct DesktopData *)lpMem;
      }
      else
      {
        v17 = 0;
        lpMem = 0;
      }
      v18 = v17;
      v63 = v17;
      v64 = 0;
      if ( !v17 )
      {
        wil::details::in1diag3::Return_Hr(
          (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (void *)0x8007000E,
          HIDWORD(v42),
          v46,
          v49);
        MonitorIndexMapForReLink = -2147024882;
        goto LABEL_56;
      }
      if ( *(_BYTE *)(a2 + 32) )
      {
        v60 = 0;
        MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForReLink(
                                     v17,
                                     v10,
                                     (struct MatchingWorkspaceMapping *)&v60,
                                     HIDWORD(v42),
                                     (bool *)v46);
        if ( MonitorIndexMapForReLink < 0 )
          goto LABEL_55;
        if ( !v60 )
        {
          MonitorIndexMapForReLink = 0;
          goto LABEL_56;
        }
      }
      else
      {
        MonitorIndexMapForReLink = DesktopIconLayoutMapper::GetMonitorIndexMapForNewDesktop(
                                     v17,
                                     v10,
                                     (struct MatchingWorkspaceMapping *)&v59,
                                     HIDWORD(v42),
                                     (bool *)v46);
        if ( MonitorIndexMapForReLink < 0 )
          goto LABEL_55;
      }
      v20 = v55;
      v21 = (unsigned int *)lpMem;
      if ( (_BYTE)a3 )
      {
        v22 = 0;
        if ( v55 )
        {
          v23 = lpMem;
          do
          {
            *v23 = v22;
            v23 += 3;
            ++v22;
          }
          while ( v22 < (unsigned int)v55 );
        }
      }
      if ( !v59 )
      {
        v50 = 0;
        if ( !v55 )
        {
          v24 = 100;
          goto LABEL_60;
        }
        v25 = v21;
        Size = v21;
        while ( 1 )
        {
          MonitorIndexMapForReLink = DesktopData::GetWorkspace(a1, *v25, &v61);
          if ( MonitorIndexMapForReLink < 0 )
            goto LABEL_55;
          MonitorIndexMapForReLink = DesktopData::GetWorkspace(*(DesktopData **)(a2 + 4), v25[1], &v62);
          if ( MonitorIndexMapForReLink < 0 )
            goto LABEL_55;
          v56 = 100;
          if ( v61 == v62 )
          {
            v27 = 0;
          }
          else
          {
            if ( *(_BYTE *)(a2 + 32) )
            {
              MonitorIndexMapForReLink = DesktopMatcher::GetCompatibilityForRelink(
                                           (const struct WorkspaceData *)&v56,
                                           v26,
                                           v44,
                                           v47);
              if ( MonitorIndexMapForReLink < 0 )
                goto LABEL_47;
              v27 = v56;
              if ( v56 != 100 )
                goto LABEL_49;
              MonitorIndexMapForReLink = DesktopMatcher::GetCompatibilityForNewDesktop(
                                           (const struct WorkspaceData *)&v56,
                                           v28,
                                           v44,
                                           v47);
              if ( MonitorIndexMapForReLink < 0 )
                goto LABEL_47;
            }
            else
            {
              MonitorIndexMapForReLink = DesktopMatcher::GetCompatibilityForNewDesktop(
                                           (const struct WorkspaceData *)&v56,
                                           v26,
                                           v44,
                                           v47);
              if ( MonitorIndexMapForReLink < 0 )
              {
LABEL_47:
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (void *)MonitorIndexMapForReLink,
                  (unsigned int)v44,
                  (const char *)v47,
                  v49);
LABEL_55:
                wil::details::in1diag3::Return_Hr(
                  (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
                  (void *)MonitorIndexMapForReLink,
                  (unsigned int)v44,
                  (const char *)v47,
                  v49);
LABEL_56:
                if ( lpMem )
                {
                  v43 = lpMem;
                  ProcessHeap = GetProcessHeap();
                  HeapFree(ProcessHeap, 0, v43);
                }
                return MonitorIndexMapForReLink;
              }
            }
            v27 = v56;
          }
LABEL_49:
          if ( v27 == 2 )
            ++Size_4;
          v24 = v57;
          if ( v27 <= v57 )
          {
            v24 = v27;
            v57 = v27;
          }
          v20 = v55;
          v25 = Size + 3;
          ++v50;
          Size += 3;
          if ( v50 >= (unsigned int)v55 )
          {
            v18 = v63;
            goto LABEL_60;
          }
        }
      }
      v24 = 1;
      v57 = 1;
LABEL_60:
      v31 = *(_DWORD *)a4 == v24 && v24;
      v32 = *(_DWORD *)(a2 + 12);
      v33 = v32 == 4 || v32 == 3;
      v34 = v57 == 2 && *(_DWORD *)(a2 + 8) == 2;
      if ( v31 && v33 )
      {
        v35 = v54;
        v36 = (unsigned int)v54 < *(_DWORD *)(a2 + 16);
LABEL_79:
        if ( !v36 )
          goto LABEL_84;
        v40 = v57;
        goto LABEL_83;
      }
      if ( v34 )
      {
        v37 = *(_DWORD *)(a2 + 36);
        v36 = Size_4 < v37;
        if ( Size_4 == v37 )
        {
          v38 = CountOutOfOrderMapEntries(v44, (unsigned int)v47);
          v39 = CountOutOfOrderMapEntries(v45, v48);
          v20 = v55;
          v36 = v39 < v38;
        }
        v35 = v54;
        goto LABEL_79;
      }
      v40 = v57;
      if ( v57 <= *(_DWORD *)a4 )
        goto LABEL_84;
      v35 = v54;
LABEL_83:
      *(_DWORD *)a4 = v40;
      *(_DWORD *)(a2 + 20) = a1;
      *(_DWORD *)(a2 + 8) = *(_DWORD *)a4;
      v18 = *(const struct DesktopData **)(a2 + 24);
      *(_DWORD *)(a2 + 24) = lpMem;
      *(_DWORD *)(a2 + 28) = v20;
      *(_DWORD *)(a2 + 16) = v35;
      *(_DWORD *)(a2 + 36) = Size_4;
LABEL_84:
      *a5 = *(_DWORD *)(a2 + 8) != 0;
      if ( v18 )
      {
        v41 = GetProcessHeap();
        HeapFree(v41, 0, v18);
      }
      return 0;
    default:
      return 0;
  }
}
