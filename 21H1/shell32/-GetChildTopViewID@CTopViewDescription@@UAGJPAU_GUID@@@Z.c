/*
 * XREFs of ?GetChildTopViewID@CTopViewDescription@@UAGJPAU_GUID@@@Z @ 0x69A59970
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     _SHGetFolderTypeDescription@12 @ 0x698B5540 (_SHGetFolderTypeDescription@12.c)
 *     ??8@YGHABU_tagpropertykey@@0@Z @ 0x698FC8F9 (--8@YGHABU_tagpropertykey@@0@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_IsOtherTopViewStackedDifferently@CTopViewDescription@@AAEHABU_GUID@@@Z @ 0x69A5B36E (-_IsOtherTopViewStackedDifferently@CTopViewDescription@@AAEHABU_GUID@@@Z.c)
 */

unsigned int __stdcall CTopViewDescription::GetChildTopViewID(CTopViewDescription *this, struct _GUID *a2)
{
  struct _GUID *v2; // edi
  unsigned int v4; // ebx
  unsigned __int16 *p_Data2; // edi
  const struct _GUID *v6; // [esp+18h] [ebp-48h]
  const struct _GUID *v7; // [esp+18h] [ebp-48h]
  const struct _GUID *v8; // [esp+1Ch] [ebp-44h]
  const struct _GUID *v9; // [esp+1Ch] [ebp-44h]
  void *v10; // [esp+30h] [ebp-30h] BYREF
  void *v11; // [esp+34h] [ebp-2Ch] BYREF
  unsigned int v12; // [esp+38h] [ebp-28h] BYREF
  struct _GUID v13; // [esp+3Ch] [ebp-24h] BYREF
  struct _GUID v14; // [esp+4Ch] [ebp-14h] BYREF

  *a2 = *(struct _GUID *)((char *)this + 68);
  v2 = a2;
  if ( IsEqualGUID(v6, v8)
    && !operator==((char *)this + 1184, &PKEY_Null)
    && SHGetFolderTypeDescription(
         (CTopViewDescription *)((char *)this + 20),
         (int)&_GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80,
         (int)&v10) >= 0 )
  {
    if ( (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v10 + 80))(
           *(_DWORD *)(*(_DWORD *)v10 + 80),
           v10,
           &v13) >= 0
      && CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v13) )
    {
      *a2 = v13;
    }
    else
    {
      v4 = 0;
      v12 = 0;
      (*(void (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v10 + 64))(
        *(_DWORD *)(*(_DWORD *)v10 + 64),
        v10,
        &v12);
      while ( IsEqualGUID(v7, v9) && v4 < v12 )
      {
        if ( (*(int (__thiscall **)(_DWORD, void *, unsigned int, GUID *, void **))(*(_DWORD *)v10 + 68))(
               *(_DWORD *)(*(_DWORD *)v10 + 68),
               v10,
               v4,
               &_GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
               &v11) >= 0 )
        {
          if ( (*(int (__thiscall **)(_DWORD, void *, struct _GUID *))(*(_DWORD *)v11 + 44))(
                 *(_DWORD *)(*(_DWORD *)v11 + 44),
                 v11,
                 &v14) >= 0
            && CTopViewDescription::_IsOtherTopViewStackedDifferently(this, &v14) )
          {
            v2->Data1 = v14.Data1;
            p_Data2 = &v2->Data2;
            *(_DWORD *)p_Data2 = *(_DWORD *)&v14.Data2;
            p_Data2 += 2;
            *(_DWORD *)p_Data2 = *(_DWORD *)v14.Data4;
            *((_DWORD *)p_Data2 + 1) = *(_DWORD *)&v14.Data4[4];
            v2 = a2;
          }
          (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v11 + 8))(*(_DWORD *)(*(_DWORD *)v11 + 8), v11);
        }
        ++v4;
      }
    }
    (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v10 + 8))(*(_DWORD *)(*(_DWORD *)v10 + 8), v10);
  }
  return IsEqualGUID(v7, v9) != 0 ? 0x80004005 : 0;
}
