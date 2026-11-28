/*
 * XREFs of ??0RadialControllerActions@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10297FF9
 * Callers:
 *     ??0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10298045 (--0RadialControllerSettings@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 * Callees:
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QAE@$$QAU0123@@Z @ 0x10297F7F (--0RadialControllerActionTriggers@Input@Data@Windows@@QAE@$$QAU0123@@Z.c)
 */

_DWORD *__thiscall Windows::Data::Input::RadialControllerActions::RadialControllerActions(_DWORD *this, _DWORD *a2)
{
  *this = 0;
  this[1] = 0;
  this[2] = 0;
  *this = *a2;
  this[1] = a2[1];
  this[2] = a2[2];
  *a2 = 0;
  a2[1] = 0;
  a2[2] = 0;
  this[3] = a2[3];
  this[4] = a2[4];
  Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(this + 5, a2 + 5);
  return this;
}
