/*
 * XREFs of ?_DragPopup@CMiracastBannerExperienceManager@@AAEXH@Z @ 0x102456CF
 * Callers:
 *     ?ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z @ 0x10244B20 (-ObservedMouseMove@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@G0@Z.c)
 *     ?ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z @ 0x10244C10 (-ObservedTouchInput@CMiracastBannerExperienceManager@@UAGJUtagPOINT@@H@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CMiracastBannerExperienceManager::_DragPopup(CMiracastBannerExperienceManager *this, int a2)
{
  int v3; // edx
  int v4; // ebx
  int v5; // esi
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  int v10; // edx
  int v11; // eax
  int v12; // ecx
  int v13; // edx

  v3 = *((_DWORD *)this + 37);
  v4 = *((_DWORD *)this + 60);
  if ( a2 >= v3 )
  {
    v6 = *((_DWORD *)this + 62);
    if ( v4 + a2 < v6 )
    {
      v5 = a2 - v3;
      v4 += a2 - v3;
    }
    else
    {
      v5 = v6 - v4;
      v4 = *((_DWORD *)this + 62);
    }
  }
  else
  {
    v5 = 0;
  }
  v7 = *((_DWORD *)this + 45);
  v8 = *((_DWORD *)this + 47);
  *((_DWORD *)this + 44) = v5;
  *((_DWORD *)this + 45) = v7;
  *((_DWORD *)this + 46) = v4;
  *((_DWORD *)this + 47) = v8;
  v9 = *((_DWORD *)this + 49);
  v10 = v5 + *((_DWORD *)this + 58);
  v11 = *((_DWORD *)this + 51);
  *((_DWORD *)this + 48) = v5;
  *((_DWORD *)this + 49) = v9;
  *((_DWORD *)this + 50) = v10;
  *((_DWORD *)this + 51) = v11;
  v12 = *((_DWORD *)this + 53);
  v13 = *((_DWORD *)this + 55);
  *((_DWORD *)this + 52) = v4 - *((_DWORD *)this + 59);
  *((_DWORD *)this + 53) = v12;
  *((_DWORD *)this + 54) = v4;
  *((_DWORD *)this + 55) = v13;
}
