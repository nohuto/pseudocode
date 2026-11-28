/*
 * XREFs of ?AddUnmappedIcon@WorkspaceData@@QAEJPBUIconGridItem@@W4SetIconFlags@@@Z @ 0x69D0C567
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z @ 0x6997A1B3 (-AddUnmappedIcons@DesktopData@@AAEJPBVDesktopDictionary@@PAPBUIconGridItem@@IW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z @ 0x69933E9A (-CopyFieldsFrom@IconGridItemWorker@@QAEJPBUIconGridItem@@@Z.c)
 *     ?Add@?$SimpleList@VIconGridItemWorker@@@@QAEJPAPAVIconGridItemWorker@@@Z @ 0x69950664 (-Add@-$SimpleList@VIconGridItemWorker@@@@QAEJPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ??$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A7740 (--$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWork.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z @ 0x69D0C67F (-AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z.c)
 *     ?Min@@YGMMM@Z @ 0x69D0CECE (-Min@@YGMMM@Z.c)
 */

void *__thiscall WorkspaceData::AddUnmappedIcon(int *this, float *a2, int a3)
{
  int v4; // ecx
  void *v5; // esi
  IconGridItemWorker *v7; // esi
  void *v8; // eax
  void *v9; // edi
  unsigned int v10; // [esp+18h] [ebp-28h]
  const char *v11; // [esp+1Ch] [ebp-24h]
  int v12; // [esp+20h] [ebp-20h]
  IconGridItemWorker *v13; // [esp+28h] [ebp-18h] BYREF
  float v14; // [esp+2Ch] [ebp-14h] BYREF
  float v15; // [esp+30h] [ebp-10h] BYREF
  float v16; // [esp+34h] [ebp-Ch]
  float v17; // [esp+38h] [ebp-8h]
  char v18; // [esp+3Fh] [ebp-1h] BYREF

  v18 = 0;
  v16 = (float)this[5];
  v16 = v16 - 1.0;
  v17 = Min(*a2, v16);
  v16 = (float)this[6];
  *(float *)&v13 = v16 - 1.0;
  v16 = Min(a2[1], *(float *)&v13);
  v15 = v17;
  v14 = v16;
  v5 = (void *)WorkspaceData::AdjustCollidingIcons(LODWORD(v17), LODWORD(v16), &v15, &v14, &v18, v4);
  if ( (int)v5 < 0 )
    goto LABEL_2;
  if ( v18 )
  {
    v17 = v15;
    v16 = v14;
  }
  *(float *)&v13 = 0.0;
  v5 = (void *)SimpleList<IconGridItemWorker>::Add((int)(this + 13), &v13);
  if ( (int)v5 < 0 )
  {
LABEL_2:
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      v5,
      v10,
      v11,
      v12);
    return v5;
  }
  else
  {
    v7 = v13;
    v8 = (void *)IconGridItemWorker::CopyFieldsFrom(v13, (const struct IconGridItem *)a2);
    v9 = v8;
    if ( (int)v8 >= 0 )
    {
      *((float *)v7 + 2) = v17;
      *((float *)v7 + 3) = v16;
      DesktopIconLayoutTelemetry::LogAddUnmappedIcon<IconGridItemWorker &>((int)v7);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
        v8,
        v10,
        v11,
        v12);
      return v9;
    }
  }
}
