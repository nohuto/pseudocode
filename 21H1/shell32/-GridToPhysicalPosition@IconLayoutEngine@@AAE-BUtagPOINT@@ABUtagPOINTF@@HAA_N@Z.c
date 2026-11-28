/*
 * XREFs of ?GridToPhysicalPosition@IconLayoutEngine@@AAE?BUtagPOINT@@ABUtagPOINTF@@HAA_N@Z @ 0x6994D4B8
 * Callers:
 *     ?UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x6995BD9D (-UpdateView@IconLayoutEngine@@QAEJPAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 * Callees:
 *     ?GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@J@Z @ 0x69950C6B (-GetPhysicalIconOffsetForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@J@Z.c)
 *     ?ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE?BUtagPOINT@@ABU2@J@Z @ 0x69950CE4 (-ConvertPhysicalScaledPointForWorkArea@IconLayoutEngine@@AAE-BUtagPOINT@@ABU2@J@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o_floor @ 0x6997CDB0 (__o_floor.c)
 *     __ftol2_sse @ 0x699A83C0 (__ftol2_sse.c)
 */

const struct tagPOINTF *__thiscall IconLayoutEngine::GridToPhysicalPosition(
        IconLayoutEngine *this,
        const struct tagPOINTF *a2,
        float *a3,
        bool *a4,
        _BYTE *a5)
{
  double v6; // st7
  FLOAT v7; // ecx
  double y; // st7
  int v9; // edi
  int v10; // eax
  int v11; // esi
  POINT X; // [esp+0h] [ebp-50h]
  float StackCookie; // [esp+14h] [ebp-3Ch]
  float StackCookiea; // [esp+14h] [ebp-3Ch]
  float StackCookieb; // [esp+14h] [ebp-3Ch]
  float v17; // [esp+1Ch] [ebp-34h]
  float v18; // [esp+1Ch] [ebp-34h]
  struct tagPOINT v19; // [esp+24h] [ebp-2Ch] BYREF
  int v20; // [esp+2Ch] [ebp-24h] BYREF
  int v21; // [esp+30h] [ebp-20h]
  _BYTE rc[24]; // [esp+34h] [ebp-1Ch] BYREF

  *a5 = 0;
  qmemcpy(rc, (const void *)(*(_DWORD *)this + 24 * (_DWORD)a4), sizeof(rc));
  IconLayoutEngine::ConvertPhysicalScaledPointForWorkArea(0, &v19, (int)this + 88);
  v6 = (double)v19.x;
  a2->x = 0.0;
  a2->y = 0.0;
  StackCookie = v6;
  StackCookiea = StackCookie * *a3;
  LODWORD(v7) = (int)_o_floor(StackCookiea + 0.5);
  a2->x = v7;
  v17 = a3[1];
  y = (double)v19.y;
  v9 = LODWORD(v7) + *(_DWORD *)rc;
  LODWORD(a2->x) = LODWORD(v7) + *(_DWORD *)rc;
  StackCookieb = y;
  v18 = StackCookieb * v17;
  v10 = (int)_o_floor(v18 + 0.5);
  v11 = v10 + *(_DWORD *)&rc[4];
  LODWORD(a2->y) = v10 + *(_DWORD *)&rc[4];
  IconLayoutEngine::GetPhysicalIconOffsetForWorkArea(this, (int)&v20);
  LODWORD(a2->x) = v9 + v20;
  X.y = v11 + v21;
  X.x = LODWORD(a2->x);
  LODWORD(a2->y) = v11 + v21;
  if ( PtInRect((const RECT *)rc, X) )
    *a5 = 1;
  return a2;
}
