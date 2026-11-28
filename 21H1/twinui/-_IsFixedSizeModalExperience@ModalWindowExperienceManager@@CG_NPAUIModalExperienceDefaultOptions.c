/*
 * XREFs of ?_IsFixedSizeModalExperience@ModalWindowExperienceManager@@CG_NPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x102D2694
 * Callers:
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPBGABV?$function@$$A6GJPAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PAU?$ITypedEventHandler@PAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PAUIModalExperienceEventArgs@2345@@Foundation@6@PAUEventRegistrationToken@@@Z @ 0x102D3661 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AAEJPAUIModalExperienceDefaultOptions@M.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

bool __thiscall ModalWindowExperienceManager::_IsFixedSizeModalExperience(void *this)
{
  float v3[2]; // [esp+8h] [ebp-18h] BYREF
  float v4; // [esp+10h] [ebp-10h] BYREF
  float v5; // [esp+14h] [ebp-Ch]
  float v6[2]; // [esp+18h] [ebp-8h] BYREF

  return (*(int (__thiscall **)(_DWORD, void *, float *))(*(_DWORD *)this + 84))(
           *(_DWORD *)(*(_DWORD *)this + 84),
           this,
           v6) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, float *))(*(_DWORD *)this + 28))(
           *(_DWORD *)(*(_DWORD *)this + 28),
           this,
           &v4) >= 0
      && (*(int (__thiscall **)(_DWORD, void *, float *))(*(_DWORD *)this + 92))(
           *(_DWORD *)(*(_DWORD *)this + 92),
           this,
           v3) >= 0
      && v4 == v6[0]
      && v5 == v6[1]
      && v3[0] == v4
      && v3[1] == v5;
}
