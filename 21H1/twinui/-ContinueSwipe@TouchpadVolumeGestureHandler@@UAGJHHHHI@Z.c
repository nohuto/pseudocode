/*
 * XREFs of ?ContinueSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7F40
 * Callers:
 *     ?FinishSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z @ 0x103B7FF0 (-FinishSwipe@TouchpadVolumeGestureHandler@@UAGJHHHHI@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?ShowVolumePanel@TouchpadVolumeGestureHandler@@AAEJK@Z @ 0x103B8149 (-ShowVolumePanel@TouchpadVolumeGestureHandler@@AAEJK@Z.c)
 *     ?StepVolumeByValue@TouchpadVolumeGestureHandler@@ABEJM@Z @ 0x103B82B8 (-StepVolumeByValue@TouchpadVolumeGestureHandler@@ABEJM@Z.c)
 */

void *__stdcall TouchpadVolumeGestureHandler::ContinueSwipe(
        TouchpadVolumeGestureHandler *this,
        int a2,
        int a3,
        int a4,
        int a5,
        unsigned int a6)
{
  void *v7; // eax
  void *v8; // edi
  void *v10; // eax
  void *v11; // esi
  unsigned int v12; // [esp+4h] [ebp-10h]
  const char *v13; // [esp+8h] [ebp-Ch]
  int v14; // [esp+Ch] [ebp-8h]
  int v15; // [esp+10h] [ebp-4h]
  float v16; // [esp+10h] [ebp-4h]
  float v17; // [esp+10h] [ebp-4h]
  int retaddr; // [esp+18h] [ebp+4h]

  if ( !*((_BYTE *)this + 36) )
    a2 = -a3;
  v15 = a2;
  if ( *((_BYTE *)this + 44) )
  {
    a2 = -a2;
    v15 = a2;
  }
  if ( !*((_DWORD *)this + 4) )
    return 0;
  v16 = (float)v15;
  v17 = v16 * 0.0001250000059371814;
  v7 = (void *)TouchpadVolumeGestureHandler::StepVolumeByValue((TouchpadVolumeGestureHandler *)((char *)this - 4), v17);
  v8 = v7;
  if ( (int)v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      192,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      v7,
      v12,
      v13,
      v14);
    return v8;
  }
  v10 = (void *)TouchpadVolumeGestureHandler::ShowVolumePanel(
                  (TouchpadVolumeGestureHandler *)((char *)this - 4),
                  (a2 >> 31) + 10);
  v11 = v10;
  if ( (int)v10 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    193,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
    v10,
    v12,
    v13,
    v14);
  return v11;
}
