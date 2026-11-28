/*
 * XREFs of ?LogIconMove@IconLayoutEngine@@QAEJIABUtagPOINT@@0PAVDesktopIconMoves@DesktopIconLayoutTelemetry@@@Z @ 0x69D0C33F
 * Callers:
 *     _lambda_064691d2266029e49aca25a23bd456af_::operator() @ 0x6999A474 (_lambda_064691d2266029e49aca25a23bd456af_--operator().c)
 * Callees:
 *     ?PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z @ 0x6994DA6F (-PhysicalToGridPosition@IconLayoutEngine@@AAEJABUtagPOINT@@AAUIconGridPosition@@AA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@@01_N@Z @ 0x69D0C279 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QAEXIABUtagPOINT@@ABUIconGridPosition@.c)
 */

void *__thiscall IconLayoutEngine::LogIconMove(
        IconLayoutEngine *this,
        unsigned int a2,
        struct tagPOINT *a3,
        struct tagPOINT *a4,
        struct DesktopIconLayoutTelemetry::DesktopIconMoves *a5)
{
  void *v5; // esi
  unsigned int v7; // [esp+0h] [ebp-38h]
  const char *v8; // [esp+4h] [ebp-34h]
  int v9; // [esp+8h] [ebp-30h]
  bool v10[4]; // [esp+10h] [ebp-28h] BYREF
  IconLayoutEngine *v11; // [esp+14h] [ebp-24h]
  bool v12; // [esp+1Bh] [ebp-1Dh] BYREF
  _BYTE v13[12]; // [esp+1Ch] [ebp-1Ch] BYREF
  _BYTE v14[12]; // [esp+28h] [ebp-10h] BYREF

  v11 = this;
  v5 = (void *)IconLayoutEngine::PhysicalToGridPosition(this, a3, (struct IconGridPosition *)v13, &v12);
  if ( (int)v5 < 0
    || (v5 = (void *)IconLayoutEngine::PhysicalToGridPosition(v11, a4, (struct IconGridPosition *)v14, v10), (int)v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      (wil::details::in1diag3 *)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      v5,
      v7,
      v8,
      v9);
    return v5;
  }
  else
  {
    DesktopIconLayoutTelemetry::DesktopIconMoves::LogIconMove(
      a5,
      a2,
      a3,
      (const struct IconGridPosition *)v13,
      a4,
      (const struct IconGridPosition *)v14,
      v10[0]);
    return 0;
  }
}
