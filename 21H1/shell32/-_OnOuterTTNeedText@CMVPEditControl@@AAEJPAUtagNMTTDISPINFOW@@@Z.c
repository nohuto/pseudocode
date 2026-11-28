/*
 * XREFs of ?_OnOuterTTNeedText@CMVPEditControl@@AAEJPAUtagNMTTDISPINFOW@@@Z @ 0x69B3D88A
 * Callers:
 *     ?_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z @ 0x69B3D71D (-_OnOuterNotify@CMVPEditControl@@AAEJPAUHWND__@@HPAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x69906057 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 *     HimetricToPixels @ 0x69B39A17 (HimetricToPixels.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 *     ?_CharacterPositionFromPoint@CMVPEditControl@@AAEJUtagPOINT@@@Z @ 0x69B3AA2F (-_CharacterPositionFromPoint@CMVPEditControl@@AAEJUtagPOINT@@@Z.c)
 */

int __thiscall CMVPEditControl::_OnOuterTTNeedText(CMVPEditControl *this, struct tagNMTTDISPINFOW *a2)
{
  int v3; // eax
  int v4; // ebx
  int v5; // esi
  int v6; // ecx
  HLOCAL *v7; // edi
  HWND v9; // [esp-10h] [ebp-9Ch]
  __int128 v10; // [esp-8h] [ebp-94h]
  LPVOID pv[5]; // [esp+Ch] [ebp-80h] BYREF
  struct tagNMTTDISPINFOW *v12; // [esp+20h] [ebp-6Ch]
  int v13; // [esp+24h] [ebp-68h] BYREF
  int v14; // [esp+28h] [ebp-64h]
  void *v15; // [esp+3Ch] [ebp-50h]
  int v16[5]; // [esp+48h] [ebp-44h] BYREF
  int v17; // [esp+5Ch] [ebp-30h] BYREF
  CMVPToken *v18; // [esp+60h] [ebp-2Ch] BYREF
  tagRECT Rect; // [esp+64h] [ebp-28h] BYREF
  tagPOINT Point; // [esp+74h] [ebp-18h] BYREF
  WPARAM wParam; // [esp+7Ch] [ebp-10h] BYREF

  v12 = a2;
  HIDWORD(a2->hdr.idFrom) = &a2->hdr.code;
  LOWORD(a2->hdr.code) = 0;
  *((_BYTE *)this + 469) |= 1u;
  GetCursorPos(&Point);
  MapWindowPoints(0, *((HWND *)this + 54), &Point, 1u);
  v3 = CMVPEditControl::_CharacterPositionFromPoint(this, Point);
  v4 = *((_DWORD *)this + 59);
  v5 = v3;
  *((_DWORD *)this + 115) = v3;
  if ( v4 )
  {
    DWORD1(v10) = 56;
    memset(&v13, 0, *(size_t *)((char *)&v10 + 4));
    v14 = v5;
    v13 = 56;
    if ( (*(int (__thiscall **)(_DWORD, int, int, int *, int))(*(_DWORD *)v4 + 24))(
           *(_DWORD *)(*(_DWORD *)v4 + 24),
           v4,
           -2,
           &v13,
           1) >= 0 )
    {
      DWORD1(v10) = v14;
      LODWORD(v10) = &wParam;
      v9 = (HWND)*((_DWORD *)this + 54);
      wParam = 0LL;
      SendMessageW(v9, 0xD6u, v10, *((LPARAM *)&v10 + 1));
      HimetricToPixels(v6, v16, &v17);
      GetClientRect(*((HWND *)this + 54), &Rect);
      if ( ((int)wParam < Rect.left
         || (int)wParam + v17 > Rect.right
         || SHIDWORD(wParam) < Rect.top
         || (int)v18 + HIDWORD(wParam) > Rect.bottom)
        && (**(int (__thiscall ***)(_DWORD, void *, GUID *, CMVPToken **))v15)(
             **(_DWORD **)v15,
             v15,
             &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
             &v18) >= 0 )
      {
        if ( MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)pv, (CMVPToken *)((char *)v18 + 12)) >= 0 )
        {
          v7 = (HLOCAL *)((char *)this + 464);
          LocalFree(*v7);
          if ( _AllocStringWorker<CTLocalAllocPolicy>(
                 (unsigned __int16 *)pv[0],
                 wcslen((const unsigned __int16 *)pv[0]),
                 1,
                 v7) >= 0 )
            HIDWORD(v12->hdr.idFrom) = *v7;
          CoTaskMemFree(pv[0]);
          CoTaskMemFree(pv[1]);
        }
        CMVPToken::Release(v18);
      }
      (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v15 + 8))(*(_DWORD *)(*(_DWORD *)v15 + 8), v15);
    }
  }
  return 0;
}
