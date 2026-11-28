/*
 * XREFs of ?PromoteBackstackApp@CBackstackManager@@UAGJPAUIImmersiveApplication@@@Z @ 0x101D54C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z @ 0x100C94F3 (-GetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@PAU_FILETIME@@@Z.c)
 *     ?SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z @ 0x100C98CF (-SetBackstackTimestampForApp@BackstackHelpers@@YGJPAUIImmersiveApplication@@ABU_FILETIME@@@Z.c)
 */

int __stdcall CBackstackManager::PromoteBackstackApp(CBackstackManager *this, struct IImmersiveApplication *a2)
{
  int v2; // esi
  _FILETIME SystemTimeAsFileTime; // [esp+4h] [ebp-10h] BYREF
  FILETIME FileTime1; // [esp+Ch] [ebp-8h] BYREF

  v2 = 0;
  if ( BackstackHelpers::GetBackstackTimestampForApp((int)a2, &FileTime1) >= 0
    && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MIN)
    && CompareFileTime(&FileTime1, &BackstackHelpers::s_FILETIME_MAX) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    return BackstackHelpers::SetBackstackTimestampForApp((int)a2, (int *)&SystemTimeAsFileTime);
  }
  return v2;
}
