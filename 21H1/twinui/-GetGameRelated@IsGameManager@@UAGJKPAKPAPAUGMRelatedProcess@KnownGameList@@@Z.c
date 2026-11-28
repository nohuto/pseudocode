/*
 * XREFs of ?GetGameRelated@IsGameManager@@UAGJKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101DF1B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x10106A30 (-_Log_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YG?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6GXPAX@Z$1?CoTaskMemFree@@YGX0@Z@wil@@@wistd@@I@Z @ 0x101DEA12 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YG-AV-$unique_ptr.c)
 *     ?GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF4C2 (-GetGlobalStringFromGameConfigStore@IsGameManager@@AAEJW4GlobalProperty_t@ExecutionModel@@PAVStr.c)
 *     ?GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVString@Internal@Windows@@@Z @ 0x101DF82F (-GetStringFromGameConfigStore@IsGameManager@@AAEJU_GUID@@W4GameProperty_t@ExecutionModel@@PAVStr.c)
 *     ?GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z @ 0x101E09A4 (-GetGameRelatedFromGcsData@AutoGameProfile@@YGJPBGKPAKPAPAUGMRelatedProcess@KnownGameList@@@Z.c)
 */

int __stdcall IsGameManager::GetGameRelated(
        IsGameManager *this,
        unsigned int a2,
        unsigned int *a3,
        struct KnownGameList::GMRelatedProcess **a4)
{
  int v4; // eax
  int v5; // esi
  int v6; // edx
  int *v7; // eax
  int v8; // esi
  int StringFromGameConfigStore; // eax
  LPVOID *v10; // ecx
  HSTRING v11; // esi
  void *GameRelatedFromGcsData; // eax
  void *v13; // edx
  int GlobalStringFromGameConfigStore; // eax
  HSTRING v15; // edi
  void *v16; // eax
  void *v17; // edx
  HSTRING v18; // edi
  struct KnownGameList::GMRelatedProcess *v19; // esi
  char *v20; // ebx
  int v21; // edi
  void *v22; // eax
  void *v23; // eax
  rsize_t v25; // [esp+0h] [ebp-2E4h]
  rsize_t v26; // [esp+0h] [ebp-2E4h]
  rsize_t v27; // [esp+0h] [ebp-2E4h]
  rsize_t v28; // [esp+Ch] [ebp-2D8h]
  rsize_t v29; // [esp+Ch] [ebp-2D8h]
  struct KnownGameList::GMRelatedProcess **v30; // [esp+14h] [ebp-2D0h]
  HSTRING v31; // [esp+1Ch] [ebp-2C8h] BYREF
  HSTRING string; // [esp+20h] [ebp-2C4h] BYREF
  LPVOID pv; // [esp+24h] [ebp-2C0h] BYREF
  LPVOID v34; // [esp+28h] [ebp-2BCh] BYREF
  int v35; // [esp+2Ch] [ebp-2B8h] BYREF
  int v36; // [esp+30h] [ebp-2B4h] BYREF
  unsigned int v37; // [esp+34h] [ebp-2B0h] BYREF
  LPVOID *v38; // [esp+38h] [ebp-2ACh]
  unsigned __int16 v39[2]; // [esp+3Ch] [ebp-2A8h] BYREF
  char v40; // [esp+40h] [ebp-2A4h]
  LPVOID *p_pv; // [esp+44h] [ebp-2A0h]
  unsigned __int16 v42[2]; // [esp+48h] [ebp-29Ch] BYREF
  char v43; // [esp+4Ch] [ebp-298h]
  void *Destination; // [esp+50h] [ebp-294h] BYREF
  unsigned int *v45; // [esp+54h] [ebp-290h]
  struct KnownGameList::GMRelatedProcess **v46; // [esp+58h] [ebp-28Ch]
  _BYTE v47[2]; // [esp+5Ch] [ebp-288h] BYREF
  unsigned __int16 v48; // [esp+5Eh] [ebp-286h]
  char v49; // [esp+60h] [ebp-284h] BYREF
  int v50; // [esp+2D0h] [ebp-14h] BYREF
  int v51; // [esp+2D4h] [ebp-10h]
  int v52; // [esp+2D8h] [ebp-Ch]
  int v53; // [esp+2DCh] [ebp-8h]
  void *retaddr; // [esp+2E8h] [ebp+4h]

  *a3 = 0;
  *a4 = 0;
  v46 = a4;
  v45 = a3;
  v4 = *((_DWORD *)this + 3);
  v37 = 624;
  v5 = (*(int (__thiscall **)(_DWORD, int, int, _BYTE *, unsigned int *))(*(_DWORD *)v4 + 40))(
         *(_DWORD *)(*(_DWORD *)v4 + 40),
         v4,
         4,
         v47,
         &v37);
  if ( v5 < 0 )
  {
    v6 = 539;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v6,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)v5,
      v28,
      (const char *)HIDWORD(v28),
      (int)v30);
    return v5;
  }
  if ( v37 > 0x270 )
  {
    v5 = -2147418113;
    v6 = 541;
    goto LABEL_3;
  }
  v7 = (int *)*((_DWORD *)this + 3);
  v50 = 0;
  v51 = *(&dword_10036480 + 1);
  v52 = *(&dword_10036480 + 2);
  v53 = *(&dword_10036480 + 3);
  v34 = 0;
  pv = 0;
  v8 = *v7;
  v35 = 0;
  v36 = 0;
  if ( (*(int (__thiscall **)(_DWORD, int *, unsigned int, int *))(v8 + 16))(*(_DWORD *)(v8 + 16), v7, a2, &v50) >= 0 )
  {
    string = 0;
    StringFromGameConfigStore = IsGameManager::GetStringFromGameConfigStore(this, 22, &string, v50, v51, v52, v53);
    v11 = string;
    if ( StringFromGameConfigStore >= 0 && WindowsGetStringLen(string) )
    {
      *(_DWORD *)v39 = 0;
      v38 = &v34;
      v40 = 1;
      WindowsGetStringLen(v11);
      WindowsGetStringRawBuffer(v11, 0);
      GameRelatedFromGcsData = (void *)AutoGameProfile::GetGameRelatedFromGcsData(
                                         (AutoGameProfile *)&v35,
                                         v39,
                                         v28,
                                         (unsigned int *)HIDWORD(v28),
                                         v30);
      if ( (int)GameRelatedFromGcsData < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          GameRelatedFromGcsData,
          v28,
          (const char *)HIDWORD(v28),
          (int)v30);
        v11 = string;
      }
      if ( v40 )
      {
        v10 = v38;
        v13 = *v38;
        *v38 = *(LPVOID *)v39;
        if ( v13 )
          CoTaskMemFree(v13);
      }
    }
    v31 = 0;
    GlobalStringFromGameConfigStore = IsGameManager::GetGlobalStringFromGameConfigStore(this, v10, &v31);
    v15 = v31;
    if ( GlobalStringFromGameConfigStore >= 0 && WindowsGetStringLen(v31) )
    {
      *(_DWORD *)v42 = 0;
      p_pv = &pv;
      v43 = 1;
      WindowsGetStringLen(v15);
      WindowsGetStringRawBuffer(v15, 0);
      v16 = (void *)AutoGameProfile::GetGameRelatedFromGcsData(
                      (AutoGameProfile *)&v36,
                      v42,
                      v28,
                      (unsigned int *)HIDWORD(v28),
                      v30);
      if ( (int)v16 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          v16,
          v28,
          (const char *)HIDWORD(v28),
          (int)v30);
        v11 = string;
        v15 = v31;
      }
      if ( v43 )
      {
        v17 = *p_pv;
        *p_pv = *(LPVOID *)v42;
        if ( v17 )
          CoTaskMemFree(v17);
      }
    }
    if ( v15 )
      WindowsDeleteString(v15);
    if ( v11 )
      WindowsDeleteString(v11);
  }
  v18 = (HSTRING)(v35 + v36 + v48);
  v31 = v18;
  wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>(&Destination, (unsigned int)v18);
  v19 = (struct KnownGameList::GMRelatedProcess *)Destination;
  if ( Destination )
  {
    HIDWORD(v25) = &v49;
    LODWORD(v25) = 62 * v48;
    _memcpy_s(Destination, v25, (const void *const)v25, v28);
    v20 = (char *)v19 + 62 * v48;
    if ( v35 )
    {
      v21 = 62 * v35;
      HIDWORD(v26) = v34;
      LODWORD(v26) = 62 * v35;
      _memcpy_s((char *)v19 + 62 * v48, v26, (const void *const)(62 * v35), v29);
      v20 += v21;
      v18 = v31;
    }
    if ( v36 )
    {
      HIDWORD(v27) = pv;
      LODWORD(v27) = 62 * v36;
      _memcpy_s(v20, v27, (const void *const)v27, v29);
    }
    *v45 = (unsigned int)v18;
    *v46 = v19;
    v5 = 0;
  }
  else
  {
    v5 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      577,
      (int)retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (void *)0x8007000E,
      v28,
      (const char *)HIDWORD(v28),
      (int)v30);
  }
  v22 = pv;
  pv = 0;
  if ( v22 )
    CoTaskMemFree(v22);
  v23 = v34;
  v34 = 0;
  if ( v23 )
    CoTaskMemFree(v23);
  return v5;
}
