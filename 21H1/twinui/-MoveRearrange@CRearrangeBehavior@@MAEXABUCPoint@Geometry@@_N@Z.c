/*
 * XREFs of ?MoveRearrange@CRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102AFA20
 * Callers:
 *     ?MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z @ 0x102B77F0 (-MoveRearrange@CAppListTileRearrangeBehavior@@MAEXABUCPoint@Geometry@@_N@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z @ 0x102B0061 (-_CheckForAutoScroll@CRearrangeBehavior@@AAE_NABUtagPOINT@@@Z.c)
 */

void __thiscall CRearrangeBehavior::MoveRearrange(CRearrangeBehavior *this, struct tagPOINT *a2, bool a3)
{
  ULONGLONG v4; // kr10_8
  int v5; // eax
  _BYTE v6[4]; // [esp+8h] [ebp-50h] BYREF
  int v7; // [esp+Ch] [ebp-4Ch]
  int v8; // [esp+1Ch] [ebp-3Ch]
  int v9; // [esp+20h] [ebp-38h]
  struct tagPOINT v10; // [esp+24h] [ebp-34h]
  char v11; // [esp+2Ch] [ebp-2Ch]
  char v12; // [esp+2Dh] [ebp-2Bh]
  int v13; // [esp+30h] [ebp-28h]
  int v14; // [esp+34h] [ebp-24h]
  double v15; // [esp+38h] [ebp-20h]
  int v16; // [esp+40h] [ebp-18h] BYREF
  int v17; // [esp+44h] [ebp-14h]
  int v18; // [esp+48h] [ebp-10h]
  float v19; // [esp+4Ch] [ebp-Ch]
  double v20; // [esp+50h] [ebp-8h]

  *(struct tagPOINT *)((char *)this + 44) = *a2;
  *((_BYTE *)this + 75) = a3;
  CRearrangeBehavior::_CheckForAutoScroll(this, a2);
  if ( !*((_BYTE *)this + 34) && *((_BYTE *)this + 75) )
  {
    (*(void (__thiscall **)(CRearrangeBehavior *, int *, _DWORD))(*(_DWORD *)this + 104))(
      this,
      &v16,
      *((_DWORD *)this + 7));
    HIDWORD(v20) = (v16 - *((_DWORD *)this + 19)) * (v16 - *((_DWORD *)this + 19))
                 + (v17 - *((_DWORD *)this + 20)) * (v17 - *((_DWORD *)this + 20));
    v19 = (float)SHIDWORD(v20);
    *((float *)&v20 + 1) = (float)(GetTickCount64() - *((_QWORD *)this + 11));
    v20 = *((float *)&v20 + 1) * 0.4000000059604645;
    v15 = v19;
    v4 = GetTickCount64() - *((_QWORD *)this + 11);
    v18 = 0;
    v19 = (float)v4;
    v19 = v19 * 0.4000000059604645 * v20;
    if ( v19 <= v15
      || (*(unsigned __int8 (__thiscall **)(CRearrangeBehavior *, struct tagPOINT *))(*(_DWORD *)this + 108))(this, a2) )
    {
      *((_BYTE *)this + 96) = 1;
    }
    else
    {
      v7 = RearrangeEvent::Rearrange;
      v13 = *((_DWORD *)this + 7);
      v8 = v16;
      v9 = v17;
      v10 = *a2;
      v12 = *((_BYTE *)this + 32);
      v5 = *(_DWORD *)this;
      v11 = 0;
      v14 = 4;
      (*(void (__thiscall **)(CRearrangeBehavior *, _BYTE *))(v5 + 100))(this, v6);
    }
    *((_DWORD *)this + 19) = v16;
    *((_DWORD *)this + 20) = v17;
  }
  *((_QWORD *)this + 11) = GetTickCount64();
}
