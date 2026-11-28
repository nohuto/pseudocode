/*
 * XREFs of ?ComputeAggregateApplicationState@CPlaybackManager@@AAEJ_KPAH111@Z @ 0x100C9CA2
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100C9A10 (-ApplicationChanged@CPlaybackManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__.c)
 *     ?ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z @ 0x1033D620 (-ApplicationChanged@CPlaybackManager@@UAGJPBG_KW4IMM_APP_CHANGED@@@Z.c)
 * Callees:
 *     CPlaybackManager::ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___ @ 0x100C9D2A (CPlaybackManager--ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___.c)
 */

int __thiscall CPlaybackManager::ComputeAggregateApplicationState(
        CPlaybackManager *this,
        unsigned __int64 a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6)
{
  int v6; // edx
  int v8; // [esp+1Ch] [ebp-10h] BYREF
  int v9; // [esp+20h] [ebp-Ch] BYREF
  int v10; // [esp+24h] [ebp-8h] BYREF
  int v11; // [esp+28h] [ebp-4h] BYREF

  v11 = 0;
  *a3 = 0;
  *a4 = 0;
  v10 = 0;
  *a5 = 0;
  v9 = 0;
  v8 = 0;
  *a6 = 0;
  v6 = CPlaybackManager::ForeachApplication__lambda_05313421fd4b179cab3400c49834025d___(
         a2,
         HIDWORD(a2),
         (char)&v11,
         &v10,
         &v9,
         &v8);
  if ( v6 >= 0 )
  {
    *a3 = v11;
    *a4 = v10;
    *a5 = v9;
    *a6 = v8;
  }
  return v6;
}
