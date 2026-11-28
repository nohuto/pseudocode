/*
 * XREFs of ?GetShift@WorkspaceData@@QBEJPBV1@PAUSIZEF@@@Z @ 0x69D0CCE5
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z @ 0x69D0DD99 (-CopyLayout@DesktopCopier@@SGJPAVDesktopMatchInformation@@PBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z @ 0x69938B33 (-GetUtilizedRect@WorkspaceData@@QBEJPAURECTF@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void *__thiscall WorkspaceData::GetShift(WorkspaceData *this, const struct WorkspaceData *a2, struct SIZEF *a3)
{
  void *UtilizedRect; // eax
  void *v4; // esi
  void *result; // eax
  double v6; // st7
  unsigned int v7; // [esp+0h] [ebp-28h]
  const char *v8; // [esp+4h] [ebp-24h]
  int v9; // [esp+8h] [ebp-20h]
  float v10; // [esp+8h] [ebp-20h]
  float v11; // [esp+Ch] [ebp-1Ch]
  float v12; // [esp+10h] [ebp-18h]
  float v13; // [esp+10h] [ebp-18h]
  float v14; // [esp+10h] [ebp-18h]
  float v15; // [esp+10h] [ebp-18h]
  float v16; // [esp+10h] [ebp-18h]
  float v17; // [esp+10h] [ebp-18h]
  char v18[8]; // [esp+14h] [ebp-14h] BYREF
  float v19; // [esp+1Ch] [ebp-Ch]
  float v20; // [esp+20h] [ebp-8h]

  UtilizedRect = (void *)WorkspaceData::GetUtilizedRect(this, (struct RECTF *)v18);
  v4 = UtilizedRect;
  if ( (int)UtilizedRect >= 0 )
  {
    v12 = (float)*((int *)a2 + 5);
    v13 = v12 + *((float *)a2 + 7);
    v11 = v19 - v13;
    v14 = (float)*((int *)a2 + 6);
    v15 = v14 + *((float *)a2 + 8);
    v10 = v20 - v15;
    v6 = 0.0;
    if ( v11 <= 0.0 )
      v16 = 0.0;
    else
      v16 = v11;
    *(float *)a3 = v16;
    if ( v10 > 0.0 )
      v6 = v10;
    v17 = v6;
    result = 0;
    *((float *)a3 + 1) = v17;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
      UtilizedRect,
      v7,
      v8,
      v9);
    return v4;
  }
  return result;
}
