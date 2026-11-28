/*
 * XREFs of ?CreateFileGroupDescriptor@CFSIDLData@@AAEJPAUtagSTGMEDIUM@@@Z @ 0x69AC67B4
 * Callers:
 *     ?GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z @ 0x69AC7516 (-GetFileGroupDescriptor@CFSIDLData@@AAEJPAUtagFORMATETC@@PAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?SizeTAdd@@YGJIIPAI@Z @ 0x69904321 (-SizeTAdd@@YGJIIPAI@Z.c)
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?SizeTSub@@YGJIIPAI@Z @ 0x69A45CD5 (-SizeTSub@@YGJIIPAI@Z.c)
 *     ?HasFolder@CFSIDLData@@AAEJPAPAUIShellItemArray@@PA_N@Z @ 0x69AC7930 (-HasFolder@CFSIDLData@@AAEJPAPAUIShellItemArray@@PA_N@Z.c)
 *     ?IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z @ 0x69AC7A3F (-IShellItem_GetFindData@@YGJPAUIShellItem@@PAU_WIN32_FIND_DATAW@@@Z.c)
 */

int __thiscall CFSIDLData::CreateFileGroupDescriptor(CFSIDLData *this, struct tagSTGMEDIUM *a2)
{
  int HasFolder; // esi
  _DWORD *v4; // eax
  HBITMAP v5; // edi
  unsigned int v6; // ecx
  struct IShellItemArray *v7; // esi
  HRESULT (__stdcall *GetItemAt)(IShellItemArray *, DWORD, IShellItem **); // ebx
  int Data; // eax
  _DWORD *v10; // ebx
  int v11; // eax
  HBITMAP v12; // eax
  SIZE_T v14; // [esp-4h] [ebp-298h]
  unsigned int v15; // [esp+0h] [ebp-294h]
  unsigned int v16; // [esp+0h] [ebp-294h]
  struct IShellItem *v17; // [esp+0h] [ebp-294h]
  unsigned int *v18; // [esp+4h] [ebp-290h]
  unsigned int *v19; // [esp+4h] [ebp-290h]
  struct _WIN32_FIND_DATAW *v20; // [esp+4h] [ebp-290h]
  SIZE_T dwBytes; // [esp+14h] [ebp-280h] BYREF
  bool v22; // [esp+1Fh] [ebp-275h] BYREF
  int v23; // [esp+20h] [ebp-274h]
  int v24; // [esp+24h] [ebp-270h]
  int v25; // [esp+28h] [ebp-26Ch]
  int v26; // [esp+34h] [ebp-260h]
  int v27; // [esp+38h] [ebp-25Ch]
  int v28; // [esp+3Ch] [ebp-258h]
  int v29; // [esp+40h] [ebp-254h]
  unsigned __int16 v30[274]; // [esp+4Ch] [ebp-248h] BYREF
  _DWORD *v31; // [esp+270h] [ebp-24h]
  unsigned int v32; // [esp+274h] [ebp-20h] BYREF
  int v33; // [esp+278h] [ebp-1Ch] BYREF
  struct IShellItemArray *v34[5]; // [esp+27Ch] [ebp-18h] BYREF
  int v35; // [esp+290h] [ebp-4h]

  v34[0] = 0;
  a2->tymed = 0;
  a2->hBitmap = 0;
  a2->pUnkForRelease = 0;
  v35 = 0;
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v34);
  HasFolder = CFSIDLData::HasFolder(this, v34, &v22);
  if ( HasFolder >= 0 )
  {
    if ( v22 )
    {
      HasFolder = -2147024846;
    }
    else
    {
      HasFolder = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD *), struct IShellItemArray *, unsigned int *))v34[0]->lpVtbl->GetCount)(
                    v34[0]->lpVtbl->GetCount,
                    v34[0],
                    &v32);
      if ( HasFolder >= 0 )
      {
        HasFolder = -2147418113;
        if ( (SizeTSub(1u, v32, (int *)&dwBytes + 1, v15, v18) & 0x80000000) == 0
          && ULongLongToULong(592LL * HIDWORD(dwBytes), (unsigned int *)&dwBytes + 1) >= 0
          && (SizeTAdd(596, HIDWORD(dwBytes), (int *)&dwBytes, v16, v19) & 0x80000000) == 0 )
        {
          LODWORD(v14) = dwBytes;
          v4 = GlobalAlloc(0x40u, v14);
          v5 = (HBITMAP)v4;
          v31 = v4;
          if ( v4 )
          {
            HasFolder = 0;
            *v4 = v32;
            v6 = 0;
            dwBytes = (unsigned int)(v4 + 10);
            do
            {
              if ( v6 >= v32 )
                break;
              v33 = 0;
              LOBYTE(v35) = 2;
              v7 = v34[0];
              GetItemAt = v34[0]->lpVtbl->GetItemAt;
              Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v33);
              HasFolder = ((int (__thiscall *)(HRESULT (__stdcall *)(IShellItemArray *, DWORD, IShellItem **), struct IShellItemArray *, _DWORD, int *))GetItemAt)(
                            GetItemAt,
                            v7,
                            HIDWORD(dwBytes),
                            &v33);
              if ( HasFolder < 0 )
              {
                v10 = (_DWORD *)dwBytes;
              }
              else
              {
                Data = IShellItem_GetFindData(v17, v20);
                v10 = (_DWORD *)dwBytes;
                HasFolder = Data;
                if ( Data >= 0 )
                {
                  HasFolder = StringCchCopyW(
                                260,
                                (char *)(dwBytes + 36),
                                v30,
                                (unsigned int)v17,
                                (const unsigned __int16 *)v20);
                  if ( HasFolder >= 0 )
                  {
                    *v10 = v23;
                    v10[1] = v24;
                    v10[2] = v25;
                    v10[5] = v26;
                    v10[6] = v27;
                    v10[8] = v29;
                    v11 = v28;
                    *(v10 - 9) = -2147483540;
                    v10[7] = v11;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IItem>::InternalRelease(&v33);
              v6 = HIDWORD(dwBytes) + 1;
              dwBytes = __PAIR64__(HIDWORD(dwBytes), (unsigned int)(v10 + 148)) + 0x100000000LL;
            }
            while ( HasFolder >= 0 );
            if ( HasFolder >= 0 )
            {
              v12 = v5;
              v5 = 0;
              a2->tymed = 1;
              a2->hBitmap = v12;
            }
          }
          else
          {
            HasFolder = -2147024882;
          }
          LOBYTE(v35) = 3;
          GlobalFree(v5);
        }
      }
    }
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)v34);
  return HasFolder;
}
