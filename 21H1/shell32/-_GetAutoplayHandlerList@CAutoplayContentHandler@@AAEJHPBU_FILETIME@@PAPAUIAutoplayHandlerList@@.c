/*
 * XREFs of ?_GetAutoplayHandlerList@CAutoplayContentHandler@@AAEJHPBU_FILETIME@@PAPAUIAutoplayHandlerList@@@Z @ 0x69B51B8F
 * Callers:
 *     ?GetConfigHandlerList@CAutoplayContentHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4E420 (-GetConfigHandlerList@CAutoplayContentHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z @ 0x69B4EFB0 (-GetNewlyInstalledHandlerList@CAutoplayContentHandler@@UAGJPBGPAPAUIAutoplayHandlerList@@@Z.c)
 *     ?GetPromptHandlerList@CAutoplayContentHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z @ 0x69B4F0C0 (-GetPromptHandlerList@CAutoplayContentHandler@@UAGJPAPAUIAutoplayHandlerList@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??0bad_alloc@std@@QAE@XZ @ 0x699816FD (--0bad_alloc@std@@QAE@XZ.c)
 *     __CxxThrowException@8 @ 0x699A8475 (__CxxThrowException@8.c)
 *     ?IndexFromType@CAutoplayContentHandler@@SGHK@Z @ 0x69B4F252 (-IndexFromType@CAutoplayContentHandler@@SGHK@Z.c)
 *     ?Initialize@CAutoplayHandlerList@@QAEJXZ @ 0x69B4F5B6 (-Initialize@CAutoplayHandlerList@@QAEJXZ.c)
 *     ?Release@CAutoplayHandlerList@@UAGKXZ @ 0x69B509F0 (-Release@CAutoplayHandlerList@@UAGKXZ.c)
 *     ?_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z @ 0x69B51178 (-_AddAutorunHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@PBU_FILETIME@@@Z.c)
 *     ?_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z @ 0x69B51242 (-_AddEventHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@@Z.c)
 *     ?_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z @ 0x69B513DB (-_AddHandlerToList@@YGJPAVCAutoplayHandlerList@@PBG1KHPBU_FILETIME@@1@Z.c)
 *     ?_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z @ 0x69B51514 (-_AddLegacyHandlerToList@CAutoplayContentHandler@@AAEJPAVCAutoplayHandlerList@@KPBU_FILETIME@@@Z.c)
 */

int __thiscall CAutoplayContentHandler::_GetAutoplayHandlerList(
        CAutoplayContentHandler *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  HANDLE ProcessHeap; // eax
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int v7; // edi
  unsigned int i; // edi
  unsigned __int16 *v9; // eax
  int v10; // eax
  struct CAutoplayHandlerList *v11; // edi
  unsigned __int16 *v12; // eax
  const unsigned __int16 *v13; // ecx
  _DWORD *v14; // edx
  int v15; // edx
  void *v17; // ecx
  unsigned __int16 *v18; // [esp-Ch] [ebp-54h]
  SIZE_T v19; // [esp-4h] [ebp-4Ch]
  const struct _FILETIME *v20; // [esp+0h] [ebp-48h]
  const unsigned __int16 *v21; // [esp+4h] [ebp-44h]
  HRESULT StackCookie; // [esp+Ch] [ebp-3Ch]
  _BYTE v23[12]; // [esp+18h] [ebp-30h] BYREF
  _DWORD v24[8]; // [esp+24h] [ebp-24h] BYREF

  LODWORD(v19) = 20;
  *(_DWORD *)HIDWORD(a3) = 0;
  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, 8u, v19);
  v6 = v5;
  if ( !v5 )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)v23);
    _CxxThrowException(v17, (_ThrowInfo *)&_TI2_AVbad_alloc_std__);
  }
  *v5 = &CAutoplayHandlerList::`vftable';
  v5[1] = 1;
  v5[2] = 0;
  v7 = CAutoplayHandlerList::Initialize((CAutoplayHandlerList *)v5);
  if ( v7 >= 0 )
  {
    for ( i = 1; ; i *= 2 )
    {
      v9 = (unsigned __int16 *)*((_DWORD *)this + 3);
      if ( i > 0x40000 )
      {
        if ( ((unsigned __int16)v9 & 0xC030) != 0 || a2 )
        {
          v11 = (CAutoplayContentHandler *)((char *)this + 16);
          _AddHandlerToList(
            L"MSTakeNoAction",
            (int)v6,
            (CAutoplayContentHandler *)((char *)this + 16),
            v9,
            a2,
            (const FILETIME *)a3,
            0,
            v20,
            v21);
        }
        else
        {
          v11 = (CAutoplayContentHandler *)((char *)this + 16);
        }
        if ( a2 )
        {
          v12 = (unsigned __int16 *)*((_DWORD *)this + 3);
          v13 = v12;
          if ( v12 != (unsigned __int16 *)16 && v12 != (unsigned __int16 *)32 && v12 != (unsigned __int16 *)0x4000 )
          {
            _AddEventHandlerToList(
              L"UnknownContentOnArrival",
              v11,
              v12,
              a2,
              a3,
              (int)v20,
              (const struct _FILETIME *)v21);
            v13 = (const unsigned __int16 *)*((_DWORD *)this + 3);
          }
          _AddHandlerToList(L"MSPromptEachTime", (int)v6, v11, v13, a2, (const FILETIME *)a3, 0, v20, v21);
        }
        StackCookie = QISearch(v6, &stru_6981D950, &_GUID_f68dde6d_ae8c_4047_bfae_65bb5173d4d9, (void **)HIDWORD(a3));
        if ( StackCookie >= 0 && !a2 )
        {
          v14 = (_DWORD *)v6[2];
          v15 = v14 ? *v14 : 0;
          if ( v15 >= 0 )
          {
            memset(&v24[1], 0, 0x1Cu);
            v24[1] = *((_DWORD *)this + 3);
            v24[5] = v6[3];
            v24[7] = v6[4];
            v24[0] = 1;
            v24[3] = v15;
            v24[2] = 1;
            v24[4] = 1;
            v24[6] = 1;
            WinSqmAddToStream(0, 5130, 4, v24);
          }
        }
        v7 = StackCookie;
        break;
      }
      if ( ((unsigned int)v9 & i) != 0 )
      {
        if ( i == 1 )
        {
          if ( SHWindowsPolicy(POLID_NoAutorun) != 1 )
          {
            CAutoplayContentHandler::_AddAutorunHandlerToList(
              this,
              (struct CAutoplayHandlerList *)v6,
              (const struct _FILETIME *)a3);
            continue;
          }
          v9 = (unsigned __int16 *)*((_DWORD *)this + 3);
        }
        if ( i != 256 )
        {
          v18 = v9;
          v10 = CAutoplayContentHandler::IndexFromType(i);
          _AddEventHandlerToList(
            (&off_6981F260)[6 * v10],
            (CAutoplayContentHandler *)((char *)this + 16),
            v18,
            a2,
            a3,
            (int)v20,
            (const struct _FILETIME *)v21);
          CAutoplayContentHandler::_AddLegacyHandlerToList(this, (HDPA *)v6, i, (const struct _FILETIME *)a3);
          if ( i == 0x20000 )
            _AddEventHandlerToList(
              L"PlayVideoFilesOnArrival",
              (CAutoplayContentHandler *)((char *)this + 16),
              *((unsigned __int16 **)this + 3),
              a2,
              a3,
              (int)v20,
              (const struct _FILETIME *)v21);
        }
      }
    }
  }
  CAutoplayHandlerList::Release((CAutoplayHandlerList *)v6);
  return v7;
}
