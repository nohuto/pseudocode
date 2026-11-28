/*
 * XREFs of tidy_global @ 0x10127360
 * Callers:
 *     <none>
 * Callees:
 *     ??0_Lockit@std@@QAE@H@Z @ 0x10126F5B (--0_Lockit@std@@QAE@H@Z.c)
 *     ??1_Lockit@std@@QAE@XZ @ 0x10126FB7 (--1_Lockit@std@@QAE@XZ.c)
 *     __Deletegloballocale @ 0x10127318 (__Deletegloballocale.c)
 */

void __thiscall tidy_global(void *this)
{
  void *v1; // [esp+0h] [ebp-4h] BYREF

  v1 = this;
  std::_Lockit::_Lockit((std::_Lockit *)&v1, 0);
  _Deletegloballocale(&dword_1043BD9C);
  dword_1043BD9C = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v1);
}
