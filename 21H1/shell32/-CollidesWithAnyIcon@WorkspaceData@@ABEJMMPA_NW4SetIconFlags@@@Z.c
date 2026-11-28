/*
 * XREFs of ?CollidesWithAnyIcon@WorkspaceData@@ABEJMMPA_NW4SetIconFlags@@@Z @ 0x69D0CA42
 * Callers:
 *     ?ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z @ 0x69950704 (-ResolveOffScreenIcons@WorkspaceData@@AAEJPA_NW4SetIconFlags@@@Z.c)
 *     ?AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z @ 0x69D0C67F (-AdjustCollidingIcons@WorkspaceData@@AAEJMMPAM0PA_NW4SetIconFlags@@@Z.c)
 * Callees:
 *     ?IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z @ 0x69938C4C (-IconIsOnScreen@WorkspaceData@@QBE_NUIconGridPosition@@W4SetIconFlags@@@Z.c)
 *     ?GetPtrAt@?$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z @ 0x6994CCDF (-GetPtrAt@-$SimpleList@VIconGridItemWorker@@@@QBEJIPAPAVIconGridItemWorker@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Intersects@@YG_NPBURECTF@@0@Z @ 0x69D0CDD9 (-Intersects@@YG_NPBURECTF@@0@Z.c)
 */

void *__userpurge WorkspaceData::CollidesWithAnyIcon@<eax>(
        int a1@<ecx>,
        int a2@<ebx>,
        const struct RECTF *a3@<edi>,
        const struct RECTF *a4@<esi>,
        int a5,
        int a6,
        _BYTE *a7,
        int a8)
{
  unsigned int v8; // ebx
  _DWORD *v9; // eax
  void *PtrAt; // eax
  void *v11; // esi
  int v12; // edx
  float v14; // [esp-10h] [ebp-44h]
  const struct RECTF *v15; // [esp-Ch] [ebp-40h]
  const struct RECTF *v16; // [esp-8h] [ebp-3Ch]
  _DWORD *i; // [esp+20h] [ebp-14h]
  float *v20; // [esp+28h] [ebp-Ch] BYREF
  float v21; // [esp+2Ch] [ebp-8h]

  v16 = a4;
  v15 = a3;
  v8 = 0;
  *a7 = 0;
  if ( !*(_DWORD *)(a1 + 56) )
    return 0;
  v9 = (_DWORD *)(a1 + 52);
  for ( i = (_DWORD *)(a1 + 52); ; v9 = i )
  {
    PtrAt = (void *)SimpleList<IconGridItemWorker>::GetPtrAt(v9, v8, &v20);
    v11 = PtrAt;
    if ( (int)PtrAt < 0 )
      break;
    if ( WorkspaceData::IconIsOnScreen(a1, v20[2], v20[3], v20[4], v14) )
    {
      v21 = *(float *)(v12 + 8);
      v21 = *(float *)(v12 + 12);
      if ( Intersects(v15, v16) )
      {
        *a7 = 1;
        return 0;
      }
    }
    if ( ++v8 >= *(_DWORD *)(a1 + 56) )
      return 0;
  }
  wil::details::in1diag3::Return_Hr(
    (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
    PtrAt,
    (unsigned int)v15,
    (const char *)v16,
    a2);
  return v11;
}
