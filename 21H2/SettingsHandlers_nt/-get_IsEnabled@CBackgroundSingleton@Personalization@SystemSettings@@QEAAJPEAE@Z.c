/*
 * XREFs of ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180128A30
 * Callers:
 *     ?get_IsEnabled@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2710 (-get_IsEnabled@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1800F7790 (-get_IsApplicable@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z @ 0x180128A64 (-get_IsDisabledByPolicy@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        bool *a2)
{
  __int64 result; // rax
  SystemSettings::Personalization::CBackgroundSingleton *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = this;
  LOBYTE(v4) = 0;
  result = SystemSettings::Personalization::CBackgroundSingleton::get_IsDisabledByPolicy(this, (unsigned __int8 *)&v4);
  *a2 = (_BYTE)v4 == 0;
  return result;
}
