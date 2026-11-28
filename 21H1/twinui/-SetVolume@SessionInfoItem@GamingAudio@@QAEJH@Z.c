/*
 * XREFs of ?SetVolume@SessionInfoItem@GamingAudio@@QAEJH@Z @ 0x1027A0D2
 * Callers:
 *     ?SetVolume@AppList@GamingAudio@@QAEJHH@Z @ 0x1027A041 (-SetVolume@AppList@GamingAudio@@QAEJHH@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __thiscall GamingAudio::SessionInfoItem::SetVolume(GamingAudio::SessionInfoItem *this, int a2)
{
  int v2; // eax
  int v3; // esi
  int v4; // edx
  unsigned int v6; // [esp+8h] [ebp-8h]
  float v7; // [esp+Ch] [ebp-4h]
  float v8; // [esp+Ch] [ebp-4h]
  int savedregs; // [esp+10h] [ebp+0h]
  int retaddr; // [esp+14h] [ebp+4h]

  v2 = *((_DWORD *)this + 178);
  if ( !v2 )
  {
    v3 = -2147467261;
    v4 = 220;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      v4,
      retaddr,
      (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\audio.cpp",
      (void *)v3,
      v6,
      (const char *)LODWORD(v7),
      savedregs);
    return v3;
  }
  v8 = (float)a2;
  v7 = v8 / 100.0;
  v3 = (*(int (__thiscall **)(_DWORD, int, float, _DWORD))(*(_DWORD *)v2 + 12))(
         *(_DWORD *)(*(_DWORD *)v2 + 12),
         v2,
         COERCE_FLOAT(LODWORD(v7)),
         0);
  if ( v3 < 0 )
  {
    v4 = 222;
    goto LABEL_3;
  }
  return 0;
}
