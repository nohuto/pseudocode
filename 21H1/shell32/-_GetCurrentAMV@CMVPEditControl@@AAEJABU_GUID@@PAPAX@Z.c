/*
 * XREFs of ?_GetCurrentAMV@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x698BFB73
 * Callers:
 *     ?v_GetValue@CMVPEditControl@@EAEJABU_GUID@@PAPAX@Z @ 0x698BFB00 (-v_GetValue@CMVPEditControl@@EAEJABU_GUID@@PAPAX@Z.c)
 *     ?_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z @ 0x69B3B87F (-_GetChangeOperation@CMVPEditControl@@AAEJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z @ 0x69B38DAC (-CAggregateMultipleValues_CreateInstance@@YGJABU_GUID@@PAPAX@Z.c)
 *     ?CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z @ 0x69B390AE (-CopyFrom@MVPTOKENDATA@@QAEJPBU1@@Z.c)
 *     ?Release@CMVPToken@@UAGKXZ @ 0x69B3A770 (-Release@CMVPToken@@UAGKXZ.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z @ 0x69B3E517 (-_TokenizeFreeText@CMVPEditControl@@AAEJJ@Z.c)
 */

int __thiscall CMVPEditControl::_GetCurrentAMV(CMVPEditControl *this, const struct _GUID *a2, void **a3)
{
  signed int v4; // ebx
  _DWORD **v5; // ecx
  int Instance; // edi
  int v8; // ecx
  char *v9; // eax
  int (__thiscall *v10)(_DWORD, _DWORD, void *, _DWORD *, int); // ecx
  int v11; // eax
  unsigned int v12; // edx
  int v13; // eax
  size_t v14; // [esp+78h] [ebp-9Ch]
  const struct _GUID *v15; // [esp+7Ch] [ebp-98h]
  void **v16; // [esp+80h] [ebp-94h]
  unsigned int v17; // [esp+8Ch] [ebp-88h]
  LPVOID pv[3]; // [esp+9Ch] [ebp-78h] BYREF
  int v20; // [esp+A8h] [ebp-6Ch]
  void *v21; // [esp+B0h] [ebp-64h]
  void *v22; // [esp+B4h] [ebp-60h] BYREF
  CMVPToken *v23; // [esp+B8h] [ebp-5Ch] BYREF
  _DWORD v24[6]; // [esp+BCh] [ebp-58h] BYREF
  void *v25; // [esp+D4h] [ebp-40h]
  unsigned int v26; // [esp+F4h] [ebp-20h] BYREF
  _BYTE v27[4]; // [esp+F8h] [ebp-1Ch] BYREF
  PROPVARIANT pvar; // [esp+FCh] [ebp-18h] BYREF
  unsigned int v29; // [esp+10Ch] [ebp-8h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 59) )
  {
    Instance = CMVPEditControl::_TokenizeFreeText(this, (int)this);
    if ( Instance >= 0 )
    {
      Instance = CAggregateMultipleValues_CreateInstance(v15, v16);
      if ( Instance >= 0 )
      {
        v8 = (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 59) + 16))(
               *(_DWORD *)(**((_DWORD **)this + 59) + 16),
               *((_DWORD *)this + 59));
        v17 = 0;
        v26 = v8;
        v9 = 0;
        v22 = 0;
        do
        {
          if ( (int)v9 >= v8 )
            break;
          LODWORD(v14) = 56;
          memset(v24, 0, v14);
          v24[0] = 56;
          v10 = *(int (__thiscall **)(_DWORD, _DWORD, void *, _DWORD *, int))(**((_DWORD **)this + 59) + 24);
          Instance = v10(v10, *((_DWORD *)this + 59), v22, v24, 1);
          if ( Instance >= 0 )
          {
            Instance = (**(int (__thiscall ***)(_DWORD, void *, GUID *, CMVPToken **))v25)(
                         **(_DWORD **)v25,
                         v25,
                         &_GUID_0437398f_f6d6_4749_b798_9a0838eb72c3,
                         &v23);
            if ( Instance >= 0 )
            {
              Instance = MVPTOKENDATA::CopyFrom((MVPTOKENDATA *)pv, (CMVPToken *)((char *)v23 + 12));
              if ( Instance >= 0 )
              {
                *(_QWORD *)&pvar.vt = 31LL;
                pvar.hVal.QuadPart = (unsigned int)pv[0];
                Instance = (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, unsigned int *))(*(_DWORD *)v21 + 28))(
                             *(_DWORD *)(*(_DWORD *)v21 + 28),
                             v21,
                             &pvar,
                             &v29);
                if ( Instance
                  || (Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int, _BYTE *))(*(_DWORD *)v21 + 52))(
                                   *(_DWORD *)(*(_DWORD *)v21 + 52),
                                   v21,
                                   v29,
                                   v27),
                      Instance < 0)
                  || (v27[0] & 2) != 0
                  || !v20 )
                {
                  v12 = v17;
                }
                else
                {
                  v11 = (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *))(*(_DWORD *)v21 + 40))(
                          *(_DWORD *)(*(_DWORD *)v21 + 40),
                          v21,
                          &pvar);
                  v12 = v17;
                  Instance = v11;
                  if ( v11 >= 0 )
                  {
                    v12 = --v17;
                    Instance = 1;
                  }
                }
                if ( Instance == 1 )
                {
                  Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)v21 + 32))(
                               *(_DWORD *)(*(_DWORD *)v21 + 32),
                               v21,
                               v12,
                               &pvar);
                  if ( !Instance )
                  {
                    if ( v20 )
                      Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v21 + 56))(
                                   *(_DWORD *)(*(_DWORD *)v21 + 56),
                                   v21,
                                   v17,
                                   2);
                    ++v17;
                  }
                }
                CoTaskMemFree(pv[0]);
                CoTaskMemFree(pv[1]);
              }
              CMVPToken::Release(v23);
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v25 + 8))(*(_DWORD *)(*(_DWORD *)v25 + 8), v25);
          }
          v8 = v26;
          v9 = (char *)v22 + 1;
          v22 = (char *)v22 + 1;
        }
        while ( Instance >= 0 );
        if ( Instance >= 0 )
        {
          Instance = (***((int (__thiscall ****)(_DWORD, _DWORD, GUID *, void **))this + 56))(
                       ***((_DWORD ***)this + 56),
                       *((_DWORD *)this + 56),
                       &_GUID_ad4ae633_00bf_4bb6_b527_91a0e28a6c78,
                       &v22);
          if ( Instance >= 0 )
          {
            Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int *))(*(_DWORD *)v22 + 48))(
                         *(_DWORD *)(*(_DWORD *)v22 + 48),
                         v22,
                         &v26);
            while ( Instance >= 0 && v4 < (int)v26 )
            {
              memset(&pvar, 0, sizeof(pvar));
              Instance = (*(int (__thiscall **)(_DWORD, void *, signed int, PROPVARIANT *))(*(_DWORD *)v22 + 44))(
                           *(_DWORD *)(*(_DWORD *)v22 + 44),
                           v22,
                           v4,
                           &pvar);
              if ( Instance >= 0 )
              {
                Instance = (*(int (__thiscall **)(_DWORD, void *, PROPVARIANT *, _BYTE *))(*(_DWORD *)v21 + 28))(
                             *(_DWORD *)(*(_DWORD *)v21 + 28),
                             v21,
                             &pvar,
                             v27);
                if ( Instance == 1 )
                {
                  Instance = (*(int (__thiscall **)(_DWORD, void *, unsigned int, PROPVARIANT *))(*(_DWORD *)v21 + 32))(
                               *(_DWORD *)(*(_DWORD *)v21 + 32),
                               v21,
                               v17,
                               &pvar);
                  if ( Instance >= 0 )
                  {
                    v13 = (*(int (__thiscall **)(_DWORD, void *, unsigned int, int))(*(_DWORD *)v21 + 56))(
                            *(_DWORD *)(*(_DWORD *)v21 + 56),
                            v21,
                            v17++,
                            4);
                    Instance = v13;
                  }
                }
                PropVariantClear(&pvar);
              }
              ++v4;
            }
            (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v22 + 8))(*(_DWORD *)(*(_DWORD *)v22 + 8), v22);
            if ( Instance >= 0 )
              Instance = (**(int (__thiscall ***)(_DWORD, void *, const struct _GUID *, void **))v21)(
                           **(_DWORD **)v21,
                           v21,
                           a2,
                           a3);
          }
        }
        (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)v21 + 8))(*(_DWORD *)(*(_DWORD *)v21 + 8), v21);
      }
    }
  }
  else
  {
    v5 = (_DWORD **)*((_DWORD *)this + 57);
    if ( v5 )
      return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a2, a3);
    v5 = (_DWORD **)*((_DWORD *)this + 56);
    if ( v5 )
    {
      return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v5)(**v5, v5, a2, a3);
    }
    else
    {
      *a3 = 0;
      return -2147467262;
    }
  }
  return Instance;
}
