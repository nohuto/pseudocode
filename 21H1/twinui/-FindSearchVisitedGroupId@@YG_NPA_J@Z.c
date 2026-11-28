/*
 * XREFs of ?FindSearchVisitedGroupId@@YG_NPA_J@Z @ 0x102127CE
 * Callers:
 *     ?DeleteLocalHistory@CSettingsManager@@QAEJXZ @ 0x1021227A (-DeleteLocalHistory@CSettingsManager@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     _memset @ 0x10127BEE (_memset.c)
 */

char __thiscall FindSearchVisitedGroupId(_DWORD *this)
{
  char v1; // bl
  HANDLE FirstUrlCacheGroup; // edi
  char v4; // al
  bool v5; // zf
  size_t v7; // [esp-4h] [ebp-138h]
  DWORD cbGroupInfo; // [esp+Ch] [ebp-128h] BYREF
  GROUPID GroupId; // [esp+10h] [ebp-124h] BYREF
  char v10; // [esp+1Bh] [ebp-119h]
  _INTERNET_CACHE_GROUP_INFOW GroupInfo; // [esp+1Ch] [ebp-118h] BYREF

  v1 = 0;
  *this = 0;
  this[1] = 0;
  FirstUrlCacheGroup = FindFirstUrlCacheGroup(0, 0, 0, 0, &GroupId, 0);
  if ( FirstUrlCacheGroup )
  {
    v4 = 0;
LABEL_3:
    v10 = v4;
    while ( !v4 )
    {
      LODWORD(v7) = 272;
      GroupInfo.dwGroupSize = 276;
      memset(&GroupInfo.dwGroupFlags, 0, v7);
      cbGroupInfo = 276;
      if ( GetUrlCacheGroupAttributeW(GroupId, 0, 0x10u, &GroupInfo, &cbGroupInfo, 0)
        && !__wcsicmp((const wchar_t *)GroupInfo.szGroupName, L"SearchVisited") )
      {
        v1 = 1;
        *(_QWORD *)this = GroupId;
        break;
      }
      v5 = !FindNextUrlCacheGroup(FirstUrlCacheGroup, &GroupId, 0);
      v4 = v10;
      if ( v5 )
      {
        v4 = 1;
        goto LABEL_3;
      }
    }
    FindCloseUrlCache(FirstUrlCacheGroup);
  }
  return v1;
}
