/*
 * XREFs of ?WriteKeyString@GamingOverlayExperienceManager@@UAGJ_KPAUHSTRING__@@11@Z @ 0x10275BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x100E4757 (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 *     ?WriteKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PBEKK@Z @ 0x10275A93 (-WriteKey@GamingOverlayExperienceManager@@AAEJ_KPAUHSTRING__@@1PBEKK@Z.c)
 */

void *__stdcall GamingOverlayExperienceManager::WriteKeyString(
        GamingOverlayExperienceManager *this,
        unsigned __int64 a2,
        HSTRING a3,
        HSTRING a4,
        HSTRING string)
{
  GamingOverlayExperienceManager *v5; // ecx
  void *v6; // eax
  void *v7; // esi
  unsigned int v9; // [esp+0h] [ebp-Ch]
  BYTE Data[4]; // [esp+4h] [ebp-8h] BYREF
  UINT32 length; // [esp+8h] [ebp-4h] BYREF
  int retaddr; // [esp+10h] [ebp+4h]

  length = 0;
  *(_DWORD *)Data = WindowsGetStringRawBuffer(string, &length);
  v6 = (void *)GamingOverlayExperienceManager::WriteKey(v5, a2, a3, a4, Data, 2 * length, 1u);
  v7 = v6;
  if ( (int)v6 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    2084,
    retaddr,
    (wil::details::in1diag3 *)"shell\\twinui\\gamingoverlayexperiencemanager\\lib\\gamingoverlayexperiencemanager.cpp",
    v6,
    v9,
    *(const char **)Data,
    length);
  return v7;
}
