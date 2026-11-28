/*
 * XREFs of ??0CCachedSTAObject@@QAE@XZ @ 0x102822AE
 * Callers:
 *     ?_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z @ 0x10282793 (-_GetCachedSTAObject@@YGJKPAHPAPAVCCachedSTAObject@@@Z.c)
 * Callees:
 *     ??0IRudeWindowManagerEvents@@QAE@XZ @ 0x100A9CF3 (--0IRudeWindowManagerEvents@@QAE@XZ.c)
 */

CCachedSTAObject *__thiscall CCachedSTAObject::CCachedSTAObject(CCachedSTAObject *this)
{
  CCachedSTAObject *result; // eax

  IRudeWindowManagerEvents::IRudeWindowManagerEvents(this);
  *(_DWORD *)this = &CCachedSTAObject::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
  result = this;
  *((_DWORD *)this + 1) = 1;
  return result;
}
